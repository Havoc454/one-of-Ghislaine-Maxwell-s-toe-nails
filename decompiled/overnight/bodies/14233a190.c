/* 14233a190 | Ghidra decompilation */

undefined8 * FUN_14233a190(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b7a00_142339de0();
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  param_2[10] = &UNK_146317120;
  *(undefined1 *)(param_2 + 0xd) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0;
  *param_2 = &UNK_1461b7af0;
  param_2[1] = &UNK_1461b7b98;
  param_2[2] = &UNK_1461b7ba8;
  param_2[3] = &UNK_1461b7bb8;
  param_2[4] = &UNK_1461b7bc8;
  param_2[5] = &UNK_1461b7bd8;
  return param_2;
}

