/* 142e0acd0 | Ghidra decompilation */

undefined8 * FUN_142e0acd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146385260_142e0a030();
  *param_2 = &UNK_1463852a0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0xffffffff;
  param_2[0xc] = 0;
  return param_2;
}

