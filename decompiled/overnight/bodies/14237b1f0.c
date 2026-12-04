/* 14237b1f0 | Ghidra decompilation */

undefined8 * FUN_14237b1f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461ade80_145a552e0();
  *param_2 = &UNK_1461c9f90;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 *)((longlong)param_2 + 0x2c) = 0;
  return param_2;
}

