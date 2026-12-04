/* 145a8bee0 | Ghidra decompilation */

undefined8 * FUN_145a8bee0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1466458d0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_145a8c020(param_2 + 6);
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0x100000000;
  FUN_145a8c0a0(param_2 + 0x18);
  FUN_145a8bff0(param_2 + 0x26);
  param_2[0x2d] = 0;
  *(undefined4 *)(param_2 + 0x2e) = 0;
  *(undefined1 *)(param_2 + 0x2c) = 1;
  param_2[0x30] = 0;
  *(undefined4 *)(param_2 + 0x31) = 0;
  *(undefined1 *)(param_2 + 0x2f) = 1;
  param_2[0x33] = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined1 *)(param_2 + 0x32) = 1;
  *(undefined4 *)(param_2 + 0x35) = 0;
  param_2[0x36] = 0;
  *(undefined4 *)(param_2 + 0x37) = 0;
  FUN_1458bebe0(param_2 + 0x38);
  FUN_14573bc70(param_2 + 0x3a);
  FUN_145a8bfd0(param_2 + 0x3b);
  return param_2;
}

