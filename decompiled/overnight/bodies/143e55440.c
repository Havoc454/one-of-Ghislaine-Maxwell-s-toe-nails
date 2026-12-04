/* 143e55440 | Ghidra decompilation */

undefined8 * FUN_143e55440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14655bde0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  FUN_143e553f0(param_2 + 8);
  return param_2;
}

