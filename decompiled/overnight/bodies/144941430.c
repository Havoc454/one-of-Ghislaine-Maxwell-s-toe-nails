/* 144941430 | Ghidra decompilation */

void FUN_144941430(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xffff00ffffffff00;
  param_2[1] = 0x1000101ffffff00;
  *(undefined2 *)(param_2 + 2) = 0;
  return;
}

