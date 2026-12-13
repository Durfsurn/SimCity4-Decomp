# Class and vtable tables for SimCity 4.exe 1.1.641 (Windows)

The C++ class skeleton of the game as recovered from the binary: every virtual function table, which table
derives from which, which tables belong to one class (multiple inheritance), the GZCOM interfaces each class
answers in `QueryInterface`, and names where the evidence allows.

Everything here is addresses, counts and names. There is no game code or data, and no decompiled source.
Addresses are virtual addresses in the 1.1.641 executable (GOG and Steam copies have identical sections).
Built on 16 November 2026, so some names may have been improved since.

## Counts

| | |
| --- | ---: |
| vftables | 2,654 |
| vtable slots | 56,320 |
| classes | 1,468 (801 named) |
| classes with multiple inheritance | 581 |
| slots named from a GZCOM interface | 9,396 |
| slots named from the PowerPC Mac build | 39,490 |
| Windows-to-PPC function pairs found by slot position | 1,834 |

## Files

| File | One row per | Columns worth knowing |
| --- | --- | --- |
| `vftables.tsv` | vftable | `slots`, `class` and `offset` (where the table sits in its class), `name`, `confidence`, `name_source`, `base_vftable`, `depth`, `pure_slots`, `writers` (functions that store it), `interfaces` (GZCOM IDs its class's `QueryInterface` returns at this offset), `slot_interface` |
| `slots.tsv` | vftable slot | `function`, `inherited` (same function as the base table's slot), `method` (`cISC4City::GetCityName` style, MSVC slot order), `mac_name` and `mac_evidence` (the PPC function in that slot) |
| `classes.tsv` | class | primary vftable, `name`, `confidence`, `vftables` as an `offset:address` list, `base_class` |
| `inheritance.tsv` | direct base edge | `call_evidence`, `inline_evidence`, `inline_kind` (how an inline-only edge was oriented) |
| `rtti.tsv` | RTTI complete object locator | type name, subobject offset, bases |
| `name_conflicts.tsv` | disagreement | names a weaker source proposed, and names dropped because two classes claimed them |
| `ppc/class_matches.tsv` | Windows class matched to a PPC class | `score`, `margin`, `verdict` (`new`, `agrees`, `conflict`), `confidence` |
| `ppc/function_pairs.tsv` | Windows function paired with a PPC function | pairs that are in neither the DeSCAi4 index nor OpenSC4 |
| `ppc/hierarchy.tsv`, `ppc/edge_check.tsv`, `ppc/conflicts.tsv` | PPC class / edge / disagreement | the PPC classes with bases and offsets; our inheritance edges checked against PPC RTTI |
| `mac/hierarchy.tsv`, `mac/ids.tsv`, `mac/matches.tsv`, `mac/edge_check.tsv` | Mac class / ID / match / edge | the Mac 1.2.1 class hierarchy and GZCOM IDs as recorded by DeSCAi4, and the Windows classes named from them |

## How much to trust it

- `confidence` is `high`, `medium` or `low`; `name_source` says where a class name came from.
- `mac_evidence` in `slots.tsv`: `anchor` means the Windows and PPC functions were already paired by other
  evidence; `aligned` means the name comes from the slot position in a matched table (4,126 of 4,262 held-out
  aligned slots were right); `pure` marks pure-virtual slots.
- Known weak spots: a few inheritance edges oriented from constructor order are inverted (see the two
  `edge_check.tsv` files), and `name_conflicts.tsv` lists every name that was contested.

## Sources

Recovered from the game binary with our own scripts, plus public facts from
[gzcom-dll](https://github.com/nsgomez/gzcom-dll) (interface slot order),
[DeSCAi4](https://github.com/CadenKalez/DeSCAi4) at `06656b1c` (Mac class names, hierarchy and IDs; GPL-3.0),
[OpenSC4](https://github.com/tloriato/OpenSC4) (function-name anchors; GPL-3.0) and the symbol names of the
Aspyr PowerPC Mac build. Names of classes and functions are facts of the original program.
