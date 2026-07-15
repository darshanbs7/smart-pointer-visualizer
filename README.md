# smart-pointer-visualizer

A guided story of C++ pointer ownership, told through five small programs and
an interactive frontend that replays what each one actually does at runtime.

## Today's scope

One file: **`src/shared_ptr_cycle_and_fix.cpp`** — a parent/child `shared_ptr`
cycle that leaks silently (ref counts never reach zero, destructors never
run), immediately followed by the same structure fixed with `weak_ptr` on
the back-reference. Both halves run in one program so the contrast is
visible in a single execution.

## Later (stretch goals, not today)

- Raw pointer bug → `unique_ptr` fix → `shared_ptr` basics as earlier stages,
  for completeness.
- A frontend that replays a structured trace the program emits at runtime
  (object created / ref count changed / destroyed) as an animated diagram,
  so the visualization is a real playback rather than a hand-drawn mockup.

## Status

Working through the cycle-leak file by hand, guided rather than generated.
Reference solution kept out of sight in `reference/` until done.
