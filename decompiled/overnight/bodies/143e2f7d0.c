/* 143e2f7d0 | Ghidra decompilation */

undefined4 * FUN_143e2f7d0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 3) = 0xbf800000bf800000;
  param_2[5] = 0xbf800000;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0xc) = 0x404000003f800000;
  *(undefined8 *)(param_2 + 0xe) = 0x48f424003f000000;
  return param_2;
}

