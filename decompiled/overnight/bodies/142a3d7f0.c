/* 142a3d7f0 | Ghidra decompilation */

undefined8 * FUN_142a3d7f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146311bd0_145912a20();
  *param_2 = &UNK_146311fe0;
  param_2[1] = &UNK_1463123e8;
  param_2[2] = &UNK_1463123f8;
  param_2[3] = &UNK_146312408;
  param_2[4] = &UNK_146312418;
  param_2[5] = &UNK_146312428;
  *(undefined1 *)((longlong)param_2 + 0x4d1) = 0;
  *(undefined1 *)(param_2 + 0x9b) = 0;
  FUN_14066a740(param_2);
  return param_2;
}

