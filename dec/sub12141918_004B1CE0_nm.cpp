#include <hash_map>
#include <list>
#include <vector>

class cIGZOStream {
public:
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void SetUint16(unsigned short value);
    virtual void SetSint32(int value);
    virtual void SetUint32(unsigned int value);
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void SetFloat32(float value);
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool GetError();
};

class cISC4NetworkOccupant;

bool WriteReference(cIGZOStream* stream, unsigned int occupant);   // 005D99A0
bool WriteBool(cIGZOStream* stream, unsigned char value);          // 005D9FD0

struct cTrafficLaneEntry { unsigned int key; float laneTick; int pad_0x08[2]; };
struct cTrafficFrequencyEntry { int key; float autosPerSecond; unsigned short count; };

struct cTrafficTileInfo {
    unsigned int occupant;                                      // +0x00
    std::vector<std::vector<cTrafficLaneEntry> > laneVectors;   // +0x04
    std::vector<cTrafficFrequencyEntry> frequencies;            // +0x10
    std::list<unsigned int> automata;                           // +0x1c
    unsigned int roadFlags;                                     // +0x20
    unsigned int wealthFlags;                                   // +0x24
    unsigned int purposeFlags;                                  // +0x28
    unsigned short edgeCounts[4];                               // +0x2c
    unsigned short edgeDensity[4][4];                           // +0x34
    cTrafficTileInfo* next;                                     // +0x54
};

struct cTrafficApproach { unsigned int type; bool green; float duration; float otherDuration; float timeLeft; };
struct cTrafficIntersection {
    cTrafficApproach approaches[4];     // +0x00
    bool flag50;                        // +0x50
    char pad_0x51[0xf];
    std::list<unsigned int> automata;   // +0x60
    bool dirty;
};
struct cTrafficJunctionSide { std::vector<unsigned int> ids; unsigned short value; };
struct cTrafficJunction { cTrafficJunctionSide sides[4]; };

typedef std::hash_map<unsigned int, cTrafficIntersection> IntersectionMap;
typedef std::hash_map<unsigned int, cTrafficJunction> JunctionMap;
typedef std::hash_map<unsigned int, std::vector<unsigned int> > UnusableRoadMap;

class cSC4TrafficNetworkMapSerializable {
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual int Write(cIGZOStream& stream);

    char pad_0x04[8];
    cTrafficTileInfo** tiles;           // +0x0c
    unsigned int cellsX;                // +0x10
    unsigned int cellsZ;                // +0x14
    char pad_0x18[4];
    IntersectionMap intersections;      // +0x1c
    char pad_0x30[4];
    JunctionMap trainJunctions;         // +0x34
    char pad_0x48[0xc];
    int visibleCells[4];                // +0x54
    char pad_0x64[0xa54 - 0x64];
    float tuning0;                      // +0xa54
    bool tuning1;                       // +0xa58
    float tuning2;                      // +0xa5c
    bool tuning3;                       // +0xa60
    UnusableRoadMap unusableRoads;      // +0xa64
};

#pragma code_seg(".text$004B1CE0")
int cSC4TrafficNetworkMapSerializable::Write(cIGZOStream& stream)
{
    cIGZOStream* out = &stream;
    out->SetUint16(7);
    unsigned int cells = cellsZ * cellsX;
    out->SetUint32(cells);

    unsigned int tileCount = 0;
    for (unsigned int i = 0; i < cells; i++) {
        for (cTrafficTileInfo* tile = tiles[i]; tile; tile = tile->next)
            ++tileCount;
    }
    out->SetUint32(tileCount);

    for (unsigned int cell = 0; cell < cells; cell++) {
        for (cTrafficTileInfo* tile = tiles[cell]; tile; tile = tile->next) {
            out->SetUint32(cell);
            WriteReference(out, tile->occupant);
            unsigned int layers = tile->laneVectors.size();
            out->SetUint32(layers);
            for (unsigned int layer = 0; layer < layers; layer++) {
                out->SetUint32(layer);
                const std::vector<cTrafficLaneEntry>& lanes = tile->laneVectors[layer];
                out->SetUint32(lanes.size());
                for (std::vector<cTrafficLaneEntry>::const_iterator it = lanes.begin(); it != lanes.end(); ++it) {
                    out->SetUint32(it->key);
                    out->SetFloat32(it->laneTick);
                }
            }
            out->SetUint32(tile->automata.size());
            for (std::list<unsigned int>::iterator it = tile->automata.begin(); it != tile->automata.end(); ++it)
                WriteReference(out, *it);
            WriteBool(out, 0);
            out->SetUint32(tile->roadFlags);
            out->SetUint32(tile->wealthFlags);
            out->SetUint32(tile->purposeFlags);
            for (int side = 0; side < 4; side++) {
                out->SetFloat32((float)tile->edgeCounts[side]);
                for (int j = 0; j < 4; j++)
                    out->SetUint16(tile->edgeDensity[side][j]);
            }
            out->SetUint16(0);
            unsigned int frequencies = tile->frequencies.size();
            out->SetUint32(frequencies);
            for (unsigned int k = 0; k < frequencies; k++) {
                const cTrafficFrequencyEntry& entry = tile->frequencies[k];
                out->SetSint32(entry.key);
                out->SetFloat32(entry.autosPerSecond);
                out->SetUint16(entry.count);
            }
        }
    }

    out->SetUint32(intersections.size());
    for (IntersectionMap::iterator it = intersections.begin(); it != intersections.end(); ++it) {
        WriteReference(out, (*it).first);
        cTrafficIntersection& intersection = (*it).second;
        WriteBool(out, intersection.flag50);
        out->SetUint32(intersection.automata.size());
        std::list<unsigned int>::iterator end = intersection.automata.end();
        for (std::list<unsigned int>::iterator a = intersection.automata.begin(); a != end; ++a)
            WriteReference(out, *a);
        for (int k = 0; k < 4; k++) {
            cTrafficApproach& approach = intersection.approaches[k];
            out->SetUint32(approach.type);
            WriteBool(out, approach.green);
            out->SetFloat32(approach.duration);
            out->SetFloat32(approach.otherDuration);
            out->SetFloat32(approach.timeLeft);
        }
    }

    out->SetUint32(unusableRoads.size());
    for (UnusableRoadMap::iterator it = unusableRoads.begin(); it != unusableRoads.end(); ++it) {
        out->SetUint32((*it).first);
        std::vector<unsigned int>& roads = (*it).second;
        out->SetUint32(roads.size());
        for (std::vector<unsigned int>::iterator r = roads.begin(); r != roads.end(); ++r)
            WriteReference(out, *r);
    }

    out->SetSint32(visibleCells[0]);
    out->SetSint32(visibleCells[1]);
    out->SetSint32(visibleCells[2]);
    out->SetSint32(visibleCells[3]);
    out->SetFloat32(tuning0);
    WriteBool(out, tuning1);
    out->SetFloat32(tuning2);
    WriteBool(out, tuning3);

    out->SetUint32(trainJunctions.size());
    for (JunctionMap::iterator it = trainJunctions.begin(); it != trainJunctions.end(); ++it) {
        WriteReference(out, (*it).first);
        for (int k = 0; k < 4; k++) {
            cTrafficJunctionSide& side = (*it).second.sides[k];
            unsigned int count = side.ids.size();
            out->SetUint32(count);
            for (unsigned int i = 0; i < count; i++)
                out->SetUint32(side.ids[i]);
            out->SetUint16(side.value);
        }
    }
    return !out->GetError();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old best iterates the unusable-roads map through an uninitialised Ht<N2>* (h2 assigned after the loop), writes an uninitialised count c in the junction loop, writes the four visible-cell ints in the wrong order (0x5c,0x58,0x60,0x54 instead of 0x54..0x60) and swaps WriteBool(+0x58)/WriteReference(key) in the intersection loop
// improves: 004B1CE0
