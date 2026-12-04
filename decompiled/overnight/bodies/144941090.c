/* 144941090 | Ghidra decompilation */

void FUN_144941090(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)param_2 + 3) = 0;
  *param_2 = 0;
  *(undefined1 *)((longlong)param_2 + 7) = 1;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

