# SimCity 4 decompilation

This project rebuilds `SimCity 4.exe` (version 1.1.641) byte-identically from
decompiled C and C++ source. Every function is rewritten by hand (or by an
agent) until the original compiler, Visual C++ .NET 2003 with the game's
flags, emits the exact bytes of the shipped executable. Then the function is
integrated into the source tree, and the whole executable is rebuilt and
compared after every integration. The repository holds the sources, the
toolchain, and the progress data that the numbers below come from.

## Progress

|  | Bytes | Share | Functions |
| --- | ---: | ---: | ---: |
| **Game code integrated** | 2,174.0 KB of 4,371.6 KB | **49.73%** | 17,007 of 19,823 |
| Game code near or better | 2,991.8 KB | 68.44% | 18,348 |
| Whole executable integrated | 3,485.2 KB of 6,449.9 KB | 54.03% | 31,129 of 35,640 |

"Integrated" counts functions merged into the source tree plus 24.5 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,823 | 4,371.6 | 49.73% | 68.44% | 17.3 | 817.8 | 1,124.8 | 224.5 | 30.6 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,082 | 1,452.1 | 64.73% | 73.82% | 4.7 | 132.0 | 158.4 | 219.0 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,735 | 626.2 | 59.28% | 60.45% | 2.6 | 7.3 | 2.9 | 224.8 | 19.9 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,174.0 KB (49.73%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,214.9 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 115 | 1 | 17.3 | 0.78% |
| Near | a few bytes off; usually the cheapest wins | 1,341 | 207 | 817.8 | 36.92% |
| Draft | compiles, larger differences | 1,119 | 369 | 1,124.8 | 50.78% |
| Rough | first pass, structure only | 325 | 78 | 224.5 | 10.14% |
| Not started | no attempt yet | 31 | 11 | 30.6 | 1.38% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,560 | 191.5 | 98.87% | 7,447 / 188.8 | 49 / 0.5 | 25 / 1.0 | 6 / 0.2 | 23 / 0.8 | 10 / 0.2 |
| 64-255 B | 7,733 | 1,029.4 | 90.76% | 7,104 / 929.6 | 38 / 4.7 | 355 / 57.4 | 146 / 24.6 | 88 / 12.9 | 2 / 0.3 |
| 256-1023 B | 3,768 | 1,685.8 | 53.82% | 2,245 / 896.4 | 27 / 10.9 | 754 / 377.6 | 598 / 329.0 | 136 / 66.7 | 8 / 5.3 |
| 1-4 KB | 719 | 1,224.3 | 10.95% | 94 / 132.9 | 1 / 1.1 | 197 / 320.1 | 341 / 614.5 | 77 / 139.3 | 9 / 16.3 |
| > 4 KB | 43 | 240.6 | 3.76% | 2 / 9.0 |  | 10 / 61.7 | 28 / 156.4 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.18% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 7.82% | 66.6 | 24.6 | 37.6 | 4.4 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 21.20% | 47.2 | 13.2 | 32.5 | 1.4 |
| `cSC4TrafficSimulator` | 49 | 51.2 | 10.87% | 45.6 | 24.8 | 19.3 | 1.5 |
| `cSC4NetworkTool` | 94 | 55.0 | 23.01% | 42.4 | 8.7 | 25.5 | 8.2 |
| `cSC4View3DWin` | 154 | 59.0 | 39.91% | 35.5 | 32.0 | 2.1 | 1.3 |
| `cSC4App` | 49 | 34.2 | 23.65% | 26.1 | 12.1 | 10.1 | 3.9 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 42.21% | 25.8 | 8.9 | 16.9 | 0.0 |
| `cSTETerrain` | 88 | 34.8 | 33.40% | 23.2 | 8.9 | 13.2 | 1.1 |
| `cSC4Helicopter` | 35 | 27.8 | 22.79% | 21.5 | 5.3 | 16.1 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 36.22% | 19.7 | 3.6 | 12.2 | 4.0 |
| `cSC4CitySituationManager` | 99 | 30.2 | 39.24% | 18.3 | 9.1 | 9.1 | 0.1 |
| `cSC4ResidentialSimulator` | 86 | 29.0 | 40.34% | 17.3 | 6.4 | 8.7 | 2.2 |
| `cSC4ModelMaker` | 48 | 25.5 | 34.15% | 16.8 | 5.9 | 10.9 | 0.0 |
| `cSC4Watercraft` | 46 | 26.8 | 40.55% | 15.9 | 6.5 | 8.3 | 1.1 |
| `cSC4WinMapView` | 27 | 19.4 | 18.73% | 15.8 | 4.4 | 11.4 | 0.0 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 27.23% | 15.2 | 3.5 | 11.7 | 0.0 |
| `cSC4PowerSimulator` | 66 | 21.9 | 32.00% | 14.9 | 5.3 | 9.6 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 33.57% | 14.6 | 7.3 | 4.7 | 2.6 |
| `cSC4MySim` | 64 | 27.3 | 46.56% | 14.6 | 2.1 | 12.4 | 0.0 |
| `(anonymous_namespace)` | 55 | 21.4 | 33.00% | 14.3 | 4.6 | 9.8 | 0.0 |
| `cGZWinGrid` | 77 | 23.1 | 38.62% | 14.2 | 4.4 | 4.2 | 5.6 |
| `cHTMLDocument` | 71 | 25.7 | 45.03% | 14.1 | 12.9 | 1.3 | 0.0 |
| `cSC4PathInfo` | 45 | 17.4 | 19.75% | 13.9 | 1.7 | 10.2 | 2.0 |
| `cSC4ViewInputControlPlaceLot` | 24 | 20.4 | 33.18% | 13.6 | 2.4 | 8.8 | 2.5 |
| `cSC4LightingManager` | 38 | 19.2 | 29.92% | 13.5 | 8.1 | 2.5 | 2.9 |

<sub>Last updated 2026-12-13 (newest date in the progress data).</sub>

## Building

The build runs in a Windows container with the original compilers. See
[docs/setup.md](docs/setup.md) for setup, and for how to check one function.

## Contributing

Pick a function, match it, send it in:

    ./sc4 doctor                       # what this machine still needs (docs/setup.md)
    ./sc4 next                         # a random function from the easiest of a random queue
    ./sc4 check .local/work/<VA>/<VA>.cpp
    ./sc4 submit .local/work/<VA>/<VA>.cpp <VA>

Or point your coding agent at [AGENTS.md](AGENTS.md): it has everything an
agent needs to run that loop on its own. [CONTRIBUTING.md](CONTRIBUTING.md)
explains how work is shared (no claiming, separate submission files, one
integrator). On Windows use `sc4.cmd`.

<sub>The progress section is generated by `tools/mkreadme.py` from
`work/fndb.tsv` and `work/burn/daily.tsv` (`./sc4 readme`). Edit
`docs/README.tpl.md`, not `README.md`.</sub>
