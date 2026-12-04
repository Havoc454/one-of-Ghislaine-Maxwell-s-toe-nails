/* 14483fc10 | Ghidra decompilation */

undefined2 * FUN_14483fc10(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  return param_2;
}

