/* 14233b500 | Ghidra decompilation */

undefined8 * FUN_14233b500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b6a70_145870e60();
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xb] = &UNK_146317120;
  *param_2 = &UNK_1461bde90;
  param_2[1] = &UNK_1461bdf30;
  param_2[2] = &UNK_1461bdf40;
  param_2[3] = &UNK_1461bdf50;
  param_2[4] = &UNK_1461bdf60;
  param_2[5] = &UNK_1461bdf70;
  *(undefined1 *)(param_2 + 0xe) = 1;
  return param_2;
}

