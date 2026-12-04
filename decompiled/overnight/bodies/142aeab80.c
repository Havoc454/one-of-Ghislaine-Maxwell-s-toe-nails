/* 142aeab80 | Ghidra decompilation */

undefined4 * FUN_142aeab80(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 6) = 0;
  return param_2;
}

