/* 143b64610 | Ghidra decompilation */

undefined1 * FUN_143b64610(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  return param_2;
}

