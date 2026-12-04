/* 14234e7f0 | Ghidra decompilation */

undefined8 * FUN_14234e7f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  FUN_1413b9460(param_2 + 8);
  FUN_141502c50(param_2 + 0x2a);
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  *(undefined8 *)((longlong)param_2 + 0x16f) = 0;
  *(undefined8 *)((longlong)param_2 + 0x177) = 0;
  *(undefined8 *)((longlong)param_2 + 0x17f) = 0;
  *(undefined8 *)((longlong)param_2 + 0x187) = 0;
  *param_2 = &UNK_1461b3ca0;
  param_2[1] = &UNK_1461b3d50;
  param_2[2] = &UNK_1461b3d60;
  param_2[3] = &UNK_1461b3d70;
  param_2[4] = &UNK_1461b3d80;
  param_2[5] = &UNK_1461b3d90;
  *(undefined1 (*) [16])(param_2 + 0x32) = ZEXT416(0);
  return param_2;
}

