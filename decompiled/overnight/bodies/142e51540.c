/* 142e51540 | Ghidra decompilation */

void FUN_142e51540(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  }
  return;
}

