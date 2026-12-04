/* 1442af950 | Ghidra decompilation */

void FUN_1442af950(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 5) = 0;
  *(undefined8 *)(param_2 + 7) = 0x3dcccccd3dcccccd;
  *(undefined8 *)(param_2 + 9) = 0x3e8000003e8;
  param_2[0x10] = 0;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  return;
}

