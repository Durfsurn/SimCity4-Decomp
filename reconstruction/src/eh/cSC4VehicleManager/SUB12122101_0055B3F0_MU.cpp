// flags: eh
class cIGZMessage2_0055B3F0;
struct cSC4AutomataManager_0055B3F0 { bool DoMessage(cIGZMessage2_0055B3F0* m); };
struct cSC4VehicleManager_0055B3F0 : cSC4AutomataManager_0055B3F0 { bool DoMessage(cIGZMessage2_0055B3F0* m); };
#pragma code_seg(".text$0055B3F0")
bool cSC4VehicleManager_0055B3F0::DoMessage(cIGZMessage2_0055B3F0* m)
{
    if (cSC4AutomataManager_0055B3F0::DoMessage(m))
        return true;
    else if (m == 0)
        return false;
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
