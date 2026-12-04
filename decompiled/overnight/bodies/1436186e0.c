/* 1436186e0 | Ghidra decompilation */

undefined8 * FUN_1436186e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14647b088;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  InitObject_VTable_14647b068_143618550(param_2 + 4);
  param_2[0x2e] = 0;
  *(undefined4 *)(param_2 + 0x2f) = 0;
  *(undefined4 *)(param_2 + 2) = 0xbcf4d8fd;
  return param_2;
}

