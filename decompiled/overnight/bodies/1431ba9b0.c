/* 1431ba9b0 | Ghidra decompilation */

undefined2 * FUN_1431ba9b0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x100;
  *(undefined8 *)(param_2 + 2) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 6) = 0x3e99999a3e4ccccd;
  *(undefined8 *)(param_2 + 10) = 0x3f0000003f800000;
  *(undefined8 *)(param_2 + 0xe) = 0x40c000003f000000;
  *(undefined8 *)(param_2 + 0x12) = 0x3f00000040400000;
  *(undefined4 *)(param_2 + 0x16) = 0x40400000;
  return param_2;
}

