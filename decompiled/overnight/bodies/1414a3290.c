/* 1414a3290 | Ghidra decompilation */

void FUN_1414a3290(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0x3f800000;
  param_2[2] = 0;
  return;
}

