/* 142326bb0 | Ghidra decompilation */

undefined8 * FUN_142326bb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461baa60_142326ad0();
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0x100;
  *param_2 = &UNK_1461bf5e0;
  param_2[1] = &UNK_1461bf678;
  param_2[2] = &UNK_1461bf688;
  param_2[3] = &UNK_1461bf698;
  param_2[4] = &UNK_1461bf6a8;
  param_2[5] = &UNK_1461bf6b8;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return param_2;
}

