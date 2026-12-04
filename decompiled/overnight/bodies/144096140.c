/* 144096140 | Ghidra decompilation */

undefined8 * FUN_144096140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465a3800;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *param_2 = &UNK_1465a3150;
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f80000000000000;
  param_2[6] = 0x3f80000000000000;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  return param_2;
}

