/* 145d6ecd0 | Ghidra decompilation */

undefined8 * FUN_145d6ecd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146482e80;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  FUN_14363da40();
  FUN_14363da50(param_2 + 5);
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x2144cfb1;
  return param_2 + 3;
}

