/* 1458f27b0 | Ghidra decompilation */

undefined8 * FUN_1458f27b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465d6e40;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f0000003f000000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3ecccccd3c23d70a;
  *(undefined1 *)((longlong)param_2 + 0x34) = 1;
  param_2[7] = 0x3e4ccccd40e00000;
  param_2[8] = 0x3f800000;
  *(undefined4 *)(param_2 + 9) = 0;
  return param_2 + 4;
}

