/* 142341970 | Ghidra decompilation */

undefined8 * FUN_142341970(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b6a70_145870e60();
  *param_2 = &UNK_1461b5680;
  param_2[1] = &UNK_1461b5720;
  param_2[2] = &UNK_1461b5730;
  param_2[3] = &UNK_1461b5740;
  param_2[4] = &UNK_1461b5750;
  param_2[5] = &UNK_1461b5760;
  *(undefined4 *)((longlong)param_2 + 100) = 0;
  return param_2;
}

