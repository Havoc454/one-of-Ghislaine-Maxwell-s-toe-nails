/* 143ed0900 | Ghidra decompilation */

undefined8 * FUN_143ed0900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14655f4f8;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 10),(char *)0x0,0);
  param_2[0xc] = &UNK_1465607c8;
  param_2[0xd] = 0;
  return param_2;
}

