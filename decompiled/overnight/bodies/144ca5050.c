/* 144ca5050 | Ghidra decompilation */

void FUN_144ca5050(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xffffffff00000000;
  param_2[1] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  return;
}

