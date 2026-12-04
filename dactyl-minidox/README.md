# dactyl-minidox

3D-printable case parts for the 36-key split keyboard in
[`../enes_kb`](../enes_kb). Every variant contains the same six printed
parts — left/right case, left/right holder and left/right plate — but the
holder/plate mounting holes differ.

| Directory | Fastening | Notes |
| --- | --- | --- |
| [`latest/`](latest/) | M3 screws | Newest case revision. |
| [`screw_insert/`](screw_insert/) | M3 heat-set inserts | Same concept, separate revision. |
| [`tapped_hole/`](tapped_hole/) | Directly tapped M3 holes | No inserts needed. |

## What to print

For one half you need one case, one holder and one plate:

- `case_left.stl` + `holder_left.stl` + `plate_left.stl`
- `case_right.stl` + `holder_right.stl` + `plate_right.stl`

Variants use different filename prefixes, e.g.
`tapped_hole-caseleft.stl` and `screw_insert-caseleft.stl`. In `latest/`
you can also print `holders.stl` (both holders in one file) or the
pre-joined `left_with_holder.stl` / `right_with_holder.stl` instead of a
case and holder separately.

## File formats

- **STL** — print-ready meshes.
- **STEP** — editable CAD source.
- **GLB** — lightweight preview of the right half.

The STEP and GLB sources currently cover the right half only.

> Earlier versions of `latest/` shipped `holder_left_fixed.stl` and
> `holder_right_fixed.stl`. Those exports were scaled to roughly 0.05 mm
> and were removed; use `holder_left.stl` and `holder_right.stl` instead.
