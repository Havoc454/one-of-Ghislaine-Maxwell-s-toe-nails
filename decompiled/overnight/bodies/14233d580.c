/* 14233d580 | Ghidra decompilation */

undefined8 * FUN_14233d580(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b6c00;
  param_2[1] = &UNK_1461b6ba8;
  param_2[2] = &UNK_1461b6bb8;
  param_2[3] = &UNK_1461b6bc8;
  param_2[4] = &UNK_1461b6bd8;
  param_2[5] = &UNK_1461b6be8;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = SUB6416(ZEXT464(0x3f800000),0);
  param_2[0xc] = 0x3f80000000000000;
  param_2[0xd] = 0;
  return param_2;
}

