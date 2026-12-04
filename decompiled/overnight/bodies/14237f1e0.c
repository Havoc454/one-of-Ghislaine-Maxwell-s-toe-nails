/* 14237f1e0 | Ghidra decompilation */

undefined8 * FUN_14237f1e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463a7d40_14587b240(param_2,10);
  *param_2 = &UNK_1461c97e0;
  param_2[2] = &UNK_1461c97c8;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 *)((longlong)param_2 + 0x7d) = 0;
  return param_2;
}

