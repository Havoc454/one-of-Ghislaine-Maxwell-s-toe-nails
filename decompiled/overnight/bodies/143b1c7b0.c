/* 143b1c7b0 | Ghidra decompilation */

void FUN_143b1c7b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x3c00000000;
  param_2[1] = 0x14000007d0;
  param_2[2] = 0x3fc000003f933333;
  param_2[3] = 0x4220000041800000;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined2 *)((longlong)param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  return;
}

