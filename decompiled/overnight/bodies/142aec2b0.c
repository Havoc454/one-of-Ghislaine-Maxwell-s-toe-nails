/* 142aec2b0 | Ghidra decompilation */

undefined2 * FUN_142aec2b0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  return param_2;
}

