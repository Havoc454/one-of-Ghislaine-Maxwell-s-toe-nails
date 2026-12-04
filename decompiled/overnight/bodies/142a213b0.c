/* 142a213b0 | Ghidra decompilation */

undefined8 * FUN_142a213b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f99999a3f666666;
  param_2[1] = 0x3d0f5c293c23d70a;
  param_2[2] = 0x3f0000003fc00000;
  *(undefined4 *)(param_2 + 3) = 0x3ecccccd;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 *)(param_2 + 4) = 1;
  FUN_142a214a0(param_2 + 7);
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0xe) = 1;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x22dfb6f8;
  return param_2;
}

