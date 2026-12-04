/* 1422f92d0 | Ghidra decompilation */

undefined8 * FUN_1422f92d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461aa740;
  param_2[1] = &UNK_1461aa7d8;
  param_2[2] = &UNK_1461aa7e8;
  param_2[3] = &UNK_1461aa7f8;
  param_2[4] = &UNK_1461aa808;
  param_2[5] = &UNK_1461aa818;
  param_2[8] = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 9) = 0;
  return param_2;
}

