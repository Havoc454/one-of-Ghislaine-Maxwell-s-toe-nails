/* 144940ef0 | Ghidra decompilation */

undefined2 * FUN_144940ef0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined4 *)((longlong)param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 7) = 0;
  *(undefined4 *)(param_2 + 4) = 0x3eb33333;
  return param_2;
}

