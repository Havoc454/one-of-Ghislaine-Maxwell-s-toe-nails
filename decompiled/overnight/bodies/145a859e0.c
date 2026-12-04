/* 145a859e0 | Ghidra decompilation */

undefined8 * FUN_145a859e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  *param_2 = &UNK_14655c4c0;
  *(undefined1 *)(param_2 + 4) = 1;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xbf800000;
  return param_2;
}

