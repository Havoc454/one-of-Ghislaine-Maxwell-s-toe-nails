/* 1449959e0 | Ghidra decompilation */

void FUN_1449959e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x402000003f000000;
  param_2[1] = 0xbf800000c1a00000;
  param_2[2] = 0xbf00000000000000;
  *(undefined4 *)(param_2 + 3) = 4;
  return;
}

