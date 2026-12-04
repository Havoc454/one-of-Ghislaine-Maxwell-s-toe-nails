/* 142be8830 | Ghidra decompilation */

undefined4 * FUN_142be8830(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3000000;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined1 (*) [16])((longlong)param_2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined8 *)(param_2 + 8) = 0x3dcccccd;
  *(undefined8 *)(param_2 + 10) = 0x3f800000;
  *(undefined8 *)(param_2 + 0xc) = 0x40a00000453b8000;
  *(undefined8 *)(param_2 + 0xe) = 0x3f80000041200000;
  *(undefined8 *)(param_2 + 0x10) = 0x4316000000000000;
  *(undefined8 *)(param_2 + 0x12) = 0x40033333;
  FUN_14002fc10(param_2 + 0x14);
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x26) = 0;
  return param_2;
}

