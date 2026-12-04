/* 14237e9f0 | Ghidra decompilation */

undefined8 * FUN_14237e9f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463a7d40_14587b240(param_2,4);
  *param_2 = &UNK_1461c9a30;
  param_2[2] = &UNK_1461c9638;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  return param_2;
}

