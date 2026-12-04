/* 14233d7b0 | Ghidra decompilation */

undefined8 * FUN_14233d7b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b6b10;
  param_2[1] = &UNK_1461b6ba8;
  param_2[2] = &UNK_1461b6bb8;
  param_2[3] = &UNK_1461b6bc8;
  param_2[4] = &UNK_1461b6bd8;
  param_2[5] = &UNK_1461b6be8;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  return param_2;
}

