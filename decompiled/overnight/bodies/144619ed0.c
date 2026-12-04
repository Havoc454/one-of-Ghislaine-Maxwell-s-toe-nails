/* 144619ed0 | Ghidra decompilation */

undefined4 * FUN_144619ed0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0x3e800000;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 9) = 0x3e2b020c3e2b020c;
  *(undefined8 *)(param_2 + 0xb) = 0x42480000c1c80000;
  *(undefined8 *)(param_2 + 0xd) = 0;
  *(undefined8 *)(param_2 + 0xf) = 0x4060000040600000;
  param_2[0x11] = 0x3f800000;
  *param_2 = 0x2b3fa955;
  return param_2;
}

