/* 145a25da0 | Ghidra decompilation */

undefined8 * FUN_145a25da0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d7260;
  *(undefined4 *)(param_2 + 1) = 2;
  FUN_14068df40((longlong)param_2 + 0xc);
  return param_2;
}

