/* 1428dcdd0 | Ghidra decompilation */

void FUN_1428dcdd0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x3f800000;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  param_2[0x14] = 0;
  return;
}

