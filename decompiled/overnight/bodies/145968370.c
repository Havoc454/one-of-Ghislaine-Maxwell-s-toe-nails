/* 145968370 | Ghidra decompilation */

undefined8 * FUN_145968370(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146646640_1459683d0();
  *param_2 = &UNK_146646620;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  param_2[0x16] = 0;
  InitObject_VTable_146646640_1459683d0(param_2 + 0x17);
  return param_2;
}

