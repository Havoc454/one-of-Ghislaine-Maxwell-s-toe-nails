/* 142880e00 | Ghidra decompilation */

undefined8 * FUN_142880e00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1462fb070;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  FUN_141442af0(param_2 + 6);
  return param_2;
}

