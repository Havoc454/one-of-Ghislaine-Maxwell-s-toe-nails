/* 142331c60 | Ghidra decompilation */

undefined8 * FUN_142331c60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  param_2[10] = 0;
  InitObject_VTable_1461b9c20_14179d480();
  param_2[0xb] = 0;
  *param_2 = &UNK_1461be7f0;
  param_2[1] = &UNK_1461be8d0;
  param_2[2] = &UNK_1461be8e0;
  param_2[3] = &UNK_1461be8f0;
  param_2[4] = &UNK_1461be900;
  param_2[5] = &UNK_1461be910;
  return param_2;
}

