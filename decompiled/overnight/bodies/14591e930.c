/* 14591e930 | Ghidra decompilation */

undefined8 * FUN_14591e930(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14591e970();
  *param_2 = &UNK_1465d01d0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return param_2;
}

