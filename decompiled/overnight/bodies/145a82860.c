/* 145a82860 | Ghidra decompilation */

undefined8 * FUN_145a82860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466476f0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_1458a7930((longlong)param_2 + 0x24);
  return param_2;
}

