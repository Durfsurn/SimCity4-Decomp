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
| **Game code integrated** | 2,141.0 KB of 4,371.6 KB | **48.98%** | 16,912 of 19,823 |
| Game code near or better | 2,963.3 KB | 67.78% | 18,275 |
| Whole executable integrated | 3,448.6 KB of 6,449.9 KB | 53.47% | 31,010 of 35,640 |

"Integrated" counts functions merged into the source tree plus 24.5 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,823 | 4,371.6 | 48.98% | 67.78% | 17.3 | 822.3 | 1,135.0 | 238.5 | 34.9 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,082 | 1,452.1 | 64.57% | 73.73% | 4.7 | 133.0 | 158.3 | 220.3 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,735 | 626.2 | 59.08% | 60.15% | 2.6 | 6.7 | 2.9 | 226.7 | 19.9 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,140.0 KB (48.95%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,247.9 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 115 | 1 | 17.3 | 0.77% |
| Near | a few bytes off; usually the cheapest wins | 1,363 | 207 | 822.3 | 36.58% |
| Draft | compiles, larger differences | 1,136 | 373 | 1,135.0 | 50.49% |
| Rough | first pass, structure only | 364 | 79 | 238.5 | 10.61% |
| Not started | no attempt yet | 48 | 11 | 34.9 | 1.55% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,560 | 191.5 | 98.71% | 7,439 / 188.5 | 49 / 0.5 | 28 / 1.1 | 8 / 0.3 | 26 / 0.9 | 10 / 0.2 |
| 64-255 B | 7,733 | 1,029.4 | 90.17% | 7,064 / 923.5 | 38 / 4.7 | 369 / 59.6 | 159 / 26.6 | 90 / 13.3 | 13 / 1.8 |
| 256-1023 B | 3,768 | 1,685.8 | 52.78% | 2,203 / 878.8 | 27 / 10.9 | 759 / 380.3 | 596 / 328.6 | 169 / 79.1 | 14 / 8.0 |
| 1-4 KB | 719 | 1,224.3 | 10.21% | 89 / 123.9 | 1 / 1.1 | 198 / 324.0 | 344 / 618.6 | 78 / 140.4 | 9 / 16.3 |
| > 4 KB | 43 | 240.6 | 3.76% | 2 / 9.0 |  | 9 / 57.3 | 29 / 160.8 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.18% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 7.82% | 66.6 | 24.6 | 37.6 | 4.4 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 19.31% | 48.3 | 15.5 | 31.1 | 1.7 |
| `cSC4TrafficSimulator` | 49 | 51.2 | 10.87% | 45.6 | 20.3 | 23.8 | 1.5 |
| `cSC4NetworkTool` | 94 | 55.0 | 23.01% | 42.4 | 8.7 | 25.5 | 8.2 |
| `cSC4View3DWin` | 154 | 59.0 | 39.85% | 35.5 | 33.8 | 0.3 | 1.3 |
| `cSC4App` | 49 | 34.2 | 23.65% | 26.1 | 12.1 | 10.1 | 3.9 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 42.21% | 25.8 | 8.9 | 16.9 | 0.0 |
| `cSTETerrain` | 88 | 34.8 | 33.40% | 23.2 | 8.9 | 13.2 | 1.1 |
| `cSC4Helicopter` | 35 | 27.8 | 22.79% | 21.5 | 5.3 | 16.1 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 36.22% | 19.7 | 3.6 | 12.2 | 4.0 |
| `cSC4CitySituationManager` | 99 | 30.2 | 39.24% | 18.3 | 9.1 | 9.1 | 0.1 |
| `cSC4ResidentialSimulator` | 86 | 29.0 | 38.03% | 18.0 | 5.2 | 10.6 | 2.2 |
| `cSC4PowerSimulator` | 66 | 21.9 | 21.55% | 17.2 | 4.8 | 12.4 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 33.23% | 17.0 | 6.1 | 10.9 | 0.0 |
| `cSC4Watercraft` | 46 | 26.8 | 40.55% | 15.9 | 6.5 | 8.3 | 1.1 |
| `cSC4WinMapView` | 27 | 19.4 | 18.73% | 15.8 | 4.4 | 11.4 | 0.0 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 27.23% | 15.2 | 3.5 | 11.7 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 32.73% | 14.8 | 7.3 | 4.9 | 2.6 |
| `cSC4MySim` | 64 | 27.3 | 46.56% | 14.6 | 2.1 | 12.4 | 0.0 |
| `(anonymous_namespace)` | 55 | 21.4 | 33.00% | 14.3 | 4.6 | 9.8 | 0.0 |
| `cSC4PollutionSimulator` | 90 | 22.9 | 38.12% | 14.2 | 3.5 | 9.0 | 1.7 |
| `cGZWinGrid` | 77 | 23.1 | 38.62% | 14.2 | 4.4 | 4.2 | 5.6 |
| `cHTMLDocument` | 71 | 25.7 | 45.03% | 14.1 | 12.9 | 1.3 | 0.0 |
| `cSC4PathInfo` | 45 | 17.4 | 19.60% | 14.0 | 1.7 | 10.2 | 2.0 |
| `cSC4PlumbingSimulator` | 34 | 18.2 | 23.60% | 13.9 | 4.6 | 9.2 | 0.0 |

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
