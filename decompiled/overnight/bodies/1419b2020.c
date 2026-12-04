/* 1419b2020 | Ghidra decompilation */

undefined4 * FUN_1419b2020(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 8),(char *)0x0,0);
  param_2[0xc] = 0x41000000;
  param_2[0x11] = 0;
  *(undefined1 (*) [16])(param_2 + 0xd) = ZEXT816(0);
  return param_2;
}

