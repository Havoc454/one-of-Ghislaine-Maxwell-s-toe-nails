/* 142341cd0 | Ghidra decompilation */

undefined8 * FUN_142341cd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b54d0_142341d70();
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  param_2[10] = &UNK_146317120;
  *param_2 = &UNK_1461b5570;
  param_2[1] = &UNK_1461b5608;
  param_2[2] = &UNK_1461b5618;
  param_2[3] = &UNK_1461b5628;
  param_2[4] = &UNK_1461b5638;
  param_2[5] = &UNK_1461b5648;
  return param_2;
}

