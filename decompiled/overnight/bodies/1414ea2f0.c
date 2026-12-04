/* 1414ea2f0 | Ghidra decompilation */

undefined1 * FUN_1414ea2f0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined8 *)(param_2 + 8) = 0;
  return param_2;
}

