/* 144618fa0 | Ghidra decompilation */

void FUN_144618fa0(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 4) = 0x3dcccccd;
  param_2[8] = 1;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1c) = 0x3f800000;
  return;
}

