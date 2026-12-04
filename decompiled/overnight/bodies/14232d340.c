/* 14232d340 | Ghidra decompilation */

undefined8 * FUN_14232d340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b7070_1418cfe70();
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xb] = &UNK_146317120;
  *param_2 = &UNK_1461ba1c0;
  param_2[1] = &UNK_1461ba258;
  param_2[2] = &UNK_1461ba268;
  param_2[3] = &UNK_1461ba278;
  param_2[4] = &UNK_1461ba288;
  param_2[5] = &UNK_1461ba298;
  param_2[10] = &UNK_1461ba2a8;
  *(undefined2 *)(param_2 + 0xe) = 0;
  *(undefined1 *)((longlong)param_2 + 0x72) = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0;
  return param_2;
}

