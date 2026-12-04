/* 1432c3fb0 | Ghidra decompilation */

undefined8 * FUN_1432c3fb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3f800000;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  return param_2;
}

