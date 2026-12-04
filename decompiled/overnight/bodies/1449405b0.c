/* 1449405b0 | Ghidra decompilation */

undefined4 * FUN_1449405b0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  FUN_141825ef0((longlong)param_2 + 6);
  FUN_144940110(param_2 + 3);
  return param_2;
}

