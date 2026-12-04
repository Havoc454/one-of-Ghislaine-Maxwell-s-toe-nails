/* 14300f8b0 | Ghidra decompilation */

undefined8 * FUN_14300f8b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0x41f00000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 3;
  param_2[2] = 0x4140000040b00000;
  *(undefined4 *)(param_2 + 3) = 0x40a00000;
  return param_2;
}

