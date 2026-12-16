# sandstorm

A falling-sand sandbox in C++ with LAN multiplayer: several people paint sand, water, fire and more into the same world, live.

Status: skeleton. Window + ImGui panel open; simulation not written yet.

## Download

Grab the zip for your OS from [Releases](../../releases), unzip, run.
Windows SmartScreen may warn because the `.exe` is unsigned: "More info" → "Run anyway".

## Build from source

Needs CMake 3.28+ and a C++17 compiler. Dependencies (SFML 3, Dear ImGui, ImGui-SFML, Catch2) download automatically.

```sh
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build
ctest --test-dir build
./build/app/sandstorm
```

On Linux, first install SFML's system packages (see `.github/workflows/build.yml`).

## Layout

Each folder is its own CMake library; dependencies only point downward.

| Module      | What it does                                                    |
|-------------|-----------------------------------------------------------------|
| `sim/`      | Grid, materials, update rules. No graphics, no network.         |
| `protocol/` | Message types and binary serialization.                         |
| `net/`      | Own socket layer (Winsock + POSIX), TCP and UDP discovery.      |
| `server/`   | Listen server: sim thread, client inputs, chunk broadcasts.     |
| `render/`   | SFML drawing of the grid.                                       |
| `ui/`       | ImGui panels.                                                   |
| `app/`      | `main()`, wires everything together.                            |

## Releasing

Push a tag like `v0.1.0`; GitHub Actions builds Windows and Linux zips and attaches them to the release.
