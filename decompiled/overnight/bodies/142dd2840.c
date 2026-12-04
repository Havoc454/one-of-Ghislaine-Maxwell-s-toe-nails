/* 142dd2840 | Ghidra decompilation */

undefined8 * FUN_142dd2840(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[1] = 0xf00000003;
  *(undefined4 *)(param_2 + 2) = 0x40400000;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  return param_2;
}

