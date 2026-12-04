/* 142ac8230 | Ghidra decompilation */

undefined2 * FUN_142ac8230(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  return param_2;
}

