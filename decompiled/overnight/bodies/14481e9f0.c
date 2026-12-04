/* 14481e9f0 | Ghidra decompilation */

undefined8 * FUN_14481e9f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146680000;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  *(undefined1 *)(param_2 + 6) = 0;
  return param_2;
}

