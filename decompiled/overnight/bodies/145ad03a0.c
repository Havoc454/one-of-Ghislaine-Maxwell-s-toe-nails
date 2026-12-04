/* 145ad03a0 | Ghidra decompilation */

undefined8 * FUN_145ad03a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419bb5e0();
  *param_2 = &UNK_14638b110;
  *(undefined1 *)(param_2 + 5) = 1;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x41100000;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f8000003e99999a;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3e8000003ecccccd;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3f0000003f333333;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3f8000003f000000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x3fe00000;
  return param_2;
}

