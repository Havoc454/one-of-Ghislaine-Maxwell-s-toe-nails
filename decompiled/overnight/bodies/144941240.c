/* 144941240 | Ghidra decompilation */

undefined4 * FUN_144941240(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)((longlong)param_2 + 3) = 0x100000001010101;
  *param_2 = 0x1010101;
  FUN_144940b30(param_2 + 3);
  return param_2;
}

