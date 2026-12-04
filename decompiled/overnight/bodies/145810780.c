/* 145810780 | Ghidra decompilation */

undefined4 * FUN_145810780(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined8 *)(param_2 + 8) = 0;
  FUN_145810810(param_2 + 10);
  param_2[0xd] = 0;
  *(undefined8 *)(param_2 + 0xe) = 0x3e4ccccd;
  *(undefined8 *)(param_2 + 0x10) = 0x3e4ccccd3f800000;
  *(undefined8 *)(param_2 + 0x12) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x14) = 0x3e4ccccd;
  *(undefined8 *)(param_2 + 0x16) = 0x3e4ccccd3f800000;
  *(undefined8 *)(param_2 + 0x18) = 0x3f80000000000000;
  param_2[0x1a] = 0;
  *(undefined8 *)(param_2 + 0x1b) = 0x3e4ccccd;
  *(undefined8 *)(param_2 + 0x1d) = 0x3e4ccccd3f800000;
  *(undefined8 *)(param_2 + 0x1f) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x21) = 0x3e4ccccd;
  *(undefined8 *)(param_2 + 0x23) = 0x3e4ccccd3f800000;
  *(undefined8 *)(param_2 + 0x25) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x29) = 0;
  *(undefined8 *)(param_2 + 0x2b) = 0xffffffffffffffff;
  param_2[0x2d] = 0xffffffff;
  return param_2;
}

