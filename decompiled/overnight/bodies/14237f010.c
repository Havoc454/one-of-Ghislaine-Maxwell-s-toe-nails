/* 14237f010 | Ghidra decompilation */

undefined8 * FUN_14237f010(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463a7d40_14587b240(param_2,0xc);
  *param_2 = &UNK_1463a7c80;
  param_2[2] = &UNK_1461c9a18;
  FUN_14587b200(param_2 + 0xb);
  *(undefined4 *)(param_2 + 0x12) = 0;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0;
  return param_2;
}

