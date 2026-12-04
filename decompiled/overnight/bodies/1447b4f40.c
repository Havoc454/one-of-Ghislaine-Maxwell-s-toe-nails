/* 1447b4f40 | Ghidra decompilation */

void FUN_1447b4f40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x40c000003e800000;
    param_2[1] = 0x3d4ccccd00000000;
    param_2[2] = 0x3f800000;
    param_2[3] = 0x40c00000;
    param_2[4] = 0x3f8000003d4ccccd;
    *(undefined4 *)(param_2 + 5) = 0;
  }
  return;
}

