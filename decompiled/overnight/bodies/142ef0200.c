/* 142ef0200 | Ghidra decompilation */

void FUN_142ef0200(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)(param_2 + 1) = 1;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined1 *)(param_2 + 6) = 1;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 9) = 1;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)(param_2 + 0xc) = 1;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined1 (*) [16])(param_2 + 0xf) = ZEXT816(0);
  *(undefined1 *)(param_2 + 0x11) = 1;
  param_2[0x15] = 0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined1 *)(param_2 + 0x14) = 1;
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  *(undefined1 *)(param_2 + 0x17) = 1;
  return;
}

