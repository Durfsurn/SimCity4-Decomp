# Class tables (vtables, class layout, names)

`work/gx/classtables/` holds the C++ class skeleton of SimCity 4 1.1.641 for Windows: all 2,921 virtual
function tables with their exact slot counts, which table derives from which, where each table's vptr sits
in its class (multiple inheritance), which function owns each slot, and class and method names. Packets
(`./sc4 next`, `./sc4 packet`) show it as the `name:`, `virtual:` and `templates:` lines and, for rough
functions and drafts, as generated vtable structs; `./sc4 next --lane vslot` deals open functions whose
sibling overrides of the same virtual slot are already integrated.

## Attribution

The tables were converted from a third-party archive, "sc4-641-class-tables" (built 16 November 2026),
whose README is kept in `work/gx/classtables/ORIGINAL_README.md`. That archive was recovered from the game
binary with its author's own scripts, plus public facts from:

- [gzcom-dll](https://github.com/nsgomez/gzcom-dll): GZCOM interface slot order;
- [DeSCAi4](https://github.com/CadenKalez/DeSCAi4) at `06656b1c`: Mac class names, hierarchy and GZCOM IDs
  (GPL-3.0);
- [OpenSC4](https://github.com/tloriato/OpenSC4): function-name anchors (GPL-3.0);
- the symbol names of the Aspyr PowerPC Mac build.

Class and function names here are therefore partly GPL-3.0-derived (DeSCAi4, OpenSC4) and partly Aspyr
PPC symbols; addresses, slot counts and boundaries are facts of the binary, re-verified against the exe.
The project owner has confirmed the licence is compatible with this project (12 December 2026).

## Rules for using it

- Names are hints. Our own real names win; where ours are missing or generator junk the archive's name is
  shown. Disagreements are listed for the owner in `work/gx/classtables/conflicts_840.tsv`.
- Names never change the build: matched sources and the mangled names placements bind are untouched.
- Slot order and table lengths are exact (every slot dword checked against the exe); use them for class
  layouts and vtable claims.

Details, file formats and validation: `work/gx/classtables/README.md`.
