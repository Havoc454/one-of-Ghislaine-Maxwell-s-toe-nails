/* 145d6f1c0 | Ghidra decompilation */

undefined8 * FUN_145d6f1c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146483990;
  FUN_140805b60();
  FUN_140805b40((longlong)param_2 + 0x1c);
  FUN_140805b30((longlong)param_2 + 0x24);
  param_2[6] = 0;
  return param_2 + 1;
}

