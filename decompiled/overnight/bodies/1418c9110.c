/* 1418c9110 | Ghidra decompilation */

undefined1 * FUN_1418c9110(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  FUN_1418c9150(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x20) = 0;
  return param_2;
}

