/* 142fcecb0 | Ghidra decompilation */

undefined8 * FUN_142fcecb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463b4560_14107c280();
  *param_2 = &UNK_1463b45c0;
  param_2[0x5e] = 0;
  param_2[0x5f] = 0;
  *(undefined4 *)(param_2 + 0x60) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x65) = 0;
  *(undefined1 (*) [32])((longlong)param_2 + 0x304) = ZEXT432(0);
  return param_2;
}

