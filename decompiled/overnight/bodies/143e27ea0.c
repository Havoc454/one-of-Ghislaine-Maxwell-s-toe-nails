/* 143e27ea0 | Ghidra decompilation */

undefined8 * FUN_143e27ea0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146559980;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0xc1200000c1200000;
  param_2[5] = 0x3e19999ac1200000;
  param_2[6] = 0x4348000041000000;
  param_2[7] = 0x3d23d70a3d23d70a;
  param_2[8] = 0x412000003e800000;
  param_2[9] = 0xbc23d70a43480000;
  *(undefined4 *)(param_2 + 10) = 0x3ca3d70a;
  *(undefined1 (*) [16])((longlong)param_2 + 0x54) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  FUN_143e27f10((longlong)param_2 + 0x6c);
  return param_2;
}

