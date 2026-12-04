/* 143a27b00 | Ghidra decompilation */

undefined4 * FUN_143a27b00(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(0);
  param_2[0x30] = 0xffffffff;
  *(undefined1 *)(param_2 + 0x41) = 0;
  return param_2;
}

