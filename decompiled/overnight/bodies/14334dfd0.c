/* 14334dfd0 | Ghidra decompilation */

undefined4 * FUN_14334dfd0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined8 *)(param_2 + 8) = 0x3f80000040b00000;
  *(undefined8 *)(param_2 + 10) = 0x40b0000040b00000;
  param_2[0xc] = 0x3f800000;
  param_2[0xd] = 0x3f800000;
  param_2[0xe] = 0x3f800000;
  param_2[0xf] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x10) = ZEXT816(0);
  param_2[0x14] = 0;
  *(undefined8 *)(param_2 + 0x15) = 0x40c0000040400000;
  *(undefined8 *)(param_2 + 0x17) = 0x40a0000040c00000;
  *(undefined8 *)(param_2 + 0x19) = 0x40a0000040a00000;
  *(undefined8 *)(param_2 + 0x1b) = 0x40a0000040a00000;
  *(undefined8 *)(param_2 + 0x1d) = 0x41700000c1700000;
  *(undefined8 *)(param_2 + 0x1f) = 0x4170000041700000;
  FUN_14198ce90(param_2 + 0x24);
  return param_2;
}

