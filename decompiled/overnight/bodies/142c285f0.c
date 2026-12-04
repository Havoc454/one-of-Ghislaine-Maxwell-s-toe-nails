/* 142c285f0 | Ghidra decompilation */

void FUN_142c285f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463470a0;
  param_2[7] = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[8] = 0x3f800000;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  return;
}

