# smart-pointer-visualizer

A guided story of C++ pointer ownership, told through five small programs and
an interactive frontend that replays what each one actually does at runtime.

## The arc

1. **`src/01_raw_pointer_bug.cpp`** — a raw `new`/`delete` scenario that
   dangles or double-frees. The bug smart pointers exist to prevent.
2. **`src/02_unique_ptr_fix.cpp`** — same scenario, fixed with `unique_ptr`.
   Single, exclusive ownership.
3. **`src/03_shared_ptr_basics.cpp`** — shared ownership, reference counting.
4. **`src/04_shared_ptr_cycle_leak.cpp`** — a parent/child `shared_ptr` cycle
   that leaks silently. Ref counts never reach zero.
5. **`src/05_weak_ptr_fix.cpp`** — the same cycle, broken with `weak_ptr` on
   the back-reference.

## How the frontend works

Each program prints structured trace lines as it runs (object created,
ref count changed, object destroyed). The frontend replays that trace as an
animated diagram — so what you see in the browser is a direct playback of
real program behavior, not a hand-drawn animation.

## Status

Skeleton only — programs are being written one at a time, worked through by
hand rather than generated, with reference solutions kept out of sight in
`reference/` until each stage is done.
