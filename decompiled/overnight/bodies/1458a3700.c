/* 1458a3700 | Ghidra decompilation */

undefined8 * FUN_1458a3700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0x41a00000;
  return param_2;
}

