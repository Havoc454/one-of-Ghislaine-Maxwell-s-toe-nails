/* 143a944d0 | Ghidra decompilation */

undefined4 * FUN_143a944d0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  param_2[2] = 0;
  param_2[4] = 0x7f7fffff;
  param_2[5] = 0x7f7fffff;
  param_2[6] = 0x7f7fffff;
  param_2[7] = 0x7f7fffff;
  param_2[8] = 0xff7fffff;
  param_2[9] = 0xff7fffff;
  param_2[10] = 0xff7fffff;
  param_2[0xb] = 0xff7fffff;
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_2[0xe] = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  param_2[0x12] = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  param_2[0x16] = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_2[0x1a] = 0;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  param_2[0x20] = 0;
  *(undefined1 *)(param_2 + 0x1c) = 1;
  *(undefined8 *)(param_2 + 0x22) = 0;
  param_2[0x24] = 0;
  *(undefined8 *)(param_2 + 0x26) = 0;
  param_2[0x28] = 0;
  FUN_14055fef0(param_2 + 0x2a);
  *(undefined8 *)(param_2 + 0x30) = 0;
  param_2[0x32] = 0;
  *(undefined1 *)(param_2 + 0x2e) = 1;
  *(undefined8 *)(param_2 + 0x36) = 0;
  param_2[0x38] = 0;
  *(undefined1 *)(param_2 + 0x34) = 1;
  *(undefined8 *)(param_2 + 0x3a) = 0;
  param_2[0x3c] = 0;
  *(undefined8 *)(param_2 + 0x3e) = 0;
  param_2[0x40] = 0;
  *(undefined8 *)(param_2 + 0x42) = 0;
  param_2[0x44] = 0;
  *(undefined8 *)(param_2 + 0x46) = 0;
  param_2[0x48] = 0;
  *param_2 = 5;
  return param_2;
}

