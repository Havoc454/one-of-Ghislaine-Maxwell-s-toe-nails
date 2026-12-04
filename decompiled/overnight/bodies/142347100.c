/* 142347100 | Ghidra decompilation */

undefined8 * FUN_142347100(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b4930;
  param_2[1] = &UNK_1461b49c8;
  param_2[2] = &UNK_1461b49d8;
  param_2[3] = &UNK_1461b49e8;
  param_2[4] = &UNK_1461b49f8;
  param_2[5] = &UNK_1461b4a08;
  FUN_1405c63f0(param_2 + 0xc);
  *(undefined1 *)(param_2 + 0xe) = 0;
  return param_2;
}

