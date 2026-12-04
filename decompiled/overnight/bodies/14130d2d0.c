/* 14130d2d0 | Ghidra decompilation */

undefined8 * FUN_14130d2d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x4170000000000000;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT432(0);
  return param_2;
}

