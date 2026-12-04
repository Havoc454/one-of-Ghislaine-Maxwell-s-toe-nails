/* 14402cb50 | Ghidra decompilation */

undefined8 * FUN_14402cb50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658ef20_1416f2e70();
  *param_2 = &UNK_14658ee50;
  FUN_14121f320(param_2 + 5,0,1,0);
  FUN_14121f320(param_2 + 0x1b,0,1,0);
  *(undefined1 *)((longlong)param_2 + 0x18c) = 0;
  return param_2;
}

