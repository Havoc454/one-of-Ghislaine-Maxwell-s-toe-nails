/* 1440554e0 | Ghidra decompilation */

undefined8 * FUN_1440554e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f8000003f000000;
  param_2[1] = 0x3f0000003f800000;
  param_2[2] = 0x4000000000000000;
  param_2[3] = 0x3f733333;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3fc00000;
  *(undefined2 *)((longlong)param_2 + 0x34) = 0;
  return param_2;
}

