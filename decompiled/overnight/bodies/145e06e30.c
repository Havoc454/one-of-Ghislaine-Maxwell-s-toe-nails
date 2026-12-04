/* 145e06e30 | Ghidra decompilation */

undefined8 * FUN_145e06e30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465d8290;
  FUN_140805b60();
  FUN_140805b40((longlong)param_2 + 0x1c);
  FUN_140805b30((longlong)param_2 + 0x24);
  param_2[6] = 0;
  return param_2 + 1;
}

