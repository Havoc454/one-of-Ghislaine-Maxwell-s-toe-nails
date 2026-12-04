/* 14334ecc0 | Ghidra decompilation */

void FUN_14334ecc0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x3f80000041400000;
  param_2[1] = 0x40400000;
  param_2[2] = 0x3f7d70a43c23d70a;
  param_2[3] = 0x42c800003f800000;
  *(undefined4 *)(param_2 + 4) = 5;
  *(undefined4 *)(param_2 + 6) = 0x41200000;
  param_2[5] = 0xdd2c6c0bd977f949;
  return;
}

