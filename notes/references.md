# References that were wrong until 27 December 2026

The comparison used to check a function's instructions but not what they refer to. These functions counted as matched with a wrong
reference. All are corrected: each now has the game's instructions and the game's references, and the program still rebuilds byte
for byte. If you copied the C++ of one of these before that date, take it again.

## Called or passed the wrong function, or arguments the wrong way round (24)

`func_00078760`, `func_00078ED0`, `func_00079520`, `func_00079DB0`, `func_0007A2E0`, `func_0007C990`, `func_0007CE50`, `func_0007DFF0`, `func_00081220`, `func_000835E0`, `func_00083D70`, `func_0008AEF0`, `func_0008B280`, `func_00092B40`, `func_00093040`, `func_00093430`, `func_00126300`, `func_00129500`, `func_00129540`, `func_00129620`, `func_00129660`, `func_00129750`, `func_0013E3A6`, `func_001405D8`.

## Wrong text (7)

`func_000369B0`, `func_0009E450`, `func_000AFB90`, `func_000FAEE0`, `func_000FBAB0`, `func_00100A80`, `func_001285D0`.

## Wrong number or variable (25)

`func_000156D0` (object_update_state), `func_00027620`, `func_0002DA10`, `func_00040150`, `func_0004F0F0`, `func_000632D0`, `func_00064F40` (keyframe_path_update), `func_00066C20`, `func_0006EF70`, `func_00073600`, `func_0007D1F0`, `func_0007F220`, `func_000862D0`, `func_0008F120`, `func_00093E00`, `func_000BA3A0` (kart_physics_update), `func_000BAC30`, `func_000BF860`, `func_000C0B90`, `func_000C44A0`, `func_000C48B0`, `func_000DEA20`, `func_000EAE90` (witch_update), `func_00132280`, `func_001414A2`.

## A constant off by rounding (19)

`func_00014DD0`, `func_0002AE60`, `func_00034E50`, `func_00035770`, `func_00037220`, `func_0003EC00`, `func_00046C10`, `func_00047960` (enemy_sense_player), `func_0004DCE0`, `func_00064460`, `func_00068100`, `func_00093990`, `func_000A2620`, `func_000A26C0`, `func_000BEE40`, `func_000E0C10` (draw_state_message), `func_000E61A0`, `func_000E78A0` (slot_update_state), `func_000EFBE0`.

## The same references in another order (mostly `a + b` for `b + a`) (95)

`func_000169D0`, `func_00016B70`, `func_0001DFA0`, `func_00021BD0`, `func_00022D70`, `func_0002C770`, `func_00036DC0`, `func_000399F0`, `func_0003CA30`, `func_0003D4F0`, `func_0003D6C0`, `func_00042590`, `func_000454B0`, `func_000497B0`, `func_0004A580`, `func_0004F7D0`, `func_0005DA90`, `func_0005DC60`, `func_0005DDA0`, `func_0005DE30`, `func_0005E650`, `func_0005EB20` (camera_update), `func_0005F310`, `func_000621F0`, `func_00067500` (text_scroll_draw), `func_00067800`, `func_00070430`, `func_000708D0` (mode_frame_update), `func_00073EC0`, `func_00074080`, `func_000749F0` (save_menu_update), `func_00076760`, `func_00078F40`, `func_0008D3A0`, `func_00095670`, `func_00097190`, `func_00099470`, `func_0009FB60`, `func_000A42E0`, `func_000A87A0`, `func_000B7160`, `func_000B8120`, `func_000B81B0` (totem_update_steam), `func_000B8D50` (slide_menu_update), `func_000BBA00`, `func_000BD9D0`, `func_000C3880`, `func_000C3BE0`, `func_000C47A0`, `func_000C4AC0` (stargate_animate), `func_000C5040`, `func_000C51B0`, `func_000C6810`, `func_000C76E0`, `func_000C8DD0`, `func_000C8EF0`, `func_000C9000`, `func_000C93F0`, `func_000CB2F0`, `func_000D13B0`, `func_000D4920` (pulley_update), `func_000D9FB0`, `func_000DCC40`, `func_000DD510`, `func_000DD930`, `func_000DF3F0`, `func_000E1330` (stargate_update), `func_000E2D70`, `func_000E59B0`, `func_000E5AC0`, `func_000E6FC0`, `func_000E7E40`, `func_000E8AB0`, `func_000E9D90`, `func_000EA520`, `func_000ED920`, `func_000EE7B0`, `func_000EE890`, `func_000F03A0`, `func_000F3890`, `func_000F4C90`, `func_000F63F0`, `func_000FACA0`, `func_00100C80`, `func_00100CF0`, `func_00100D60`, `func_00104D10` (mixer_update_voices), `func_001052F0`, `func_00105D10`, `func_001096F0`, `func_00109830`, `func_0010A26A`, `func_00111380`, `func_00121A30`, `func_00137D40`.

## Wrong instruction (1)

`func_00068800`.

## Other corrections

- `func_00131240` called `acos` for `asin`, and `func_001314B0` `fmod` for `pow`.
- `func_00024910`: the "player seen" check belongs to state 1, not only to state 0.
- `func_000632D0` cleared one row too many; `func_001414A2` released a lock the game takes.
- `func_000BA3A0`, `func_000BAC30` and `func_000C48B0` read their data from the wrong base address.
- A function's address written as a plain number, now by name: `func_00077190`, `func_00087D40`, `func_00093430`, `func_000FE410`,
  `func_00115B10`, `func_0011B080`, `func_00127AC0`, `func_00137690`, `func_0013E3A6`, `func_00142A1D`.

## Corrected later the same day

The first check had three gaps of its own; each is closed in decompdecomp, and all 4,183 functions were checked again.

- It took a constant of zeros for the same as anything. The game's value, where the C had 0: `func_00022D70` (2.0), `func_00034E50` and
  `func_00035770` (0.95), `func_0006ED30` (-1.0, twice), `func_000DD510`, `func_00100C80`, `func_00100CF0`, `func_00100D60` (a variable).
- It let a function use a variable of its own for one the game shares: `goat_game_init` (`func_000BCDB0`) set up a private copy of the
  minigame's data, which the eight other functions that use it never saw.
- objdiff prints a comparison with a register and one with the memory it points at the same way: `func_00051C80` compared an object
  with the address of a list's entry, not with the entry (from a tidy-up at 11:42 to 15:20 on 27 December).

## How it is checked

`ninja rebuild` takes 4,062 of the matched functions from the C++ and compares the program byte for byte. The other 121 matched functions use a
compiler helper or a kernel import whose name the rebuild has no address for; each of those names was checked to stand for one
address of the game's, the same one everywhere.
