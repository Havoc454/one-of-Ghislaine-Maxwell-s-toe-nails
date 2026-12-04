/* 1422c9e50 | Ghidra decompilation */

undefined8 * FUN_1422c9e50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145869710(param_2,0);
  *param_2 = &UNK_14619e180;
  param_2[5] = &UNK_14619e248;
  param_2[6] = &UNK_14619e258;
  param_2[7] = 0;
  param_2[8] = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x57) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5f) = 0;
  *(undefined1 *)((longlong)param_2 + 0x67) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x6c) = 1;
  return param_2;
}

