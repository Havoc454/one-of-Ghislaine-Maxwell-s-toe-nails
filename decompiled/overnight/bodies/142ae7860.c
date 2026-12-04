/* 142ae7860 | Ghidra decompilation */

void FUN_142ae7860(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14632c540;
  param_2[2] = 0xffffffff;
  param_2[3] = 0xffffffff;
  param_2[4] = 0x3fc0000000000000;
  param_2[5] = 0xffffffff;
  param_2[6] = 0x3f80000000000000;
  param_2[7] = 0xffffffff;
  param_2[8] = 0x3f80000000000000;
  *(undefined2 *)(param_2 + 9) = 0x101;
  *(undefined1 (*) [16])((longlong)param_2 + 0x4c) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x6c) = ZEXT832(0);
  return;
}

