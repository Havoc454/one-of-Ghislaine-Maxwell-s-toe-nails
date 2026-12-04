/* 142ef1e20 | Ghidra decompilation */

void FUN_142ef1e20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463a3dd0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  param_2[8] = 0x7f;
  param_2[7] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)((longlong)param_2 + 0x54) = 1000;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0xb] = &UNK_1463a3880;
  return;
}

