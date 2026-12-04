/* 1424a50a0 | Ghidra decompilation */

undefined8 * FUN_1424a50a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x8000000080000000;
  param_2[1] = 0x80000000bf800000;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  return param_2;
}

