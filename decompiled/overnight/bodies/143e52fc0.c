/* 143e52fc0 | Ghidra decompilation */

undefined8 * FUN_143e52fc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  return param_2;
}

