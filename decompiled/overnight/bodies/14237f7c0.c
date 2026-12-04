/* 14237f7c0 | Ghidra decompilation */

undefined8 * FUN_14237f7c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463a7d40_14587b240(param_2,3);
  *param_2 = &UNK_1461c9580;
  param_2[2] = &UNK_1461c9638;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined8 *)((longlong)param_2 + 0x69) = 0;
  *(undefined8 *)((longlong)param_2 + 0x71) = 0;
  return param_2;
}

