/* 1418cf820 | Ghidra decompilation */

undefined2 * FUN_1418cf820(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x2002;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  return param_2;
}

