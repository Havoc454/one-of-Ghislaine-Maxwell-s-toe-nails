/* 145f027c0 | Ghidra decompilation */

void FUN_145f027c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x3e8000003f800000;
    param_2[1] = 0x3f8000003f800000;
    param_2[2] = 0x400000003fa00000;
    param_2[3] = 0x4334cccd3f000000;
    *(undefined4 *)(param_2 + 6) = 1;
    param_2[4] = 0x4248000043520000;
    param_2[5] = 0x43160000;
    *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  }
  return;
}

