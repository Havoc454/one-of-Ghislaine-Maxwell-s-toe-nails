/* 145d6ec80 | Ghidra decompilation */

undefined8 * FUN_145d6ec80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14647f9a0_1458c0780();
  *param_2 = &UNK_14647fac0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  *(undefined1 (*) [32])(param_2 + 0x1a) = ZEXT432(0);
  return param_2;
}

