/* 1448bced0 | Ghidra decompilation */

undefined8 * FUN_1448bced0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_1466926d0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 7),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 9),(char *)0x0,0);
  param_2[0xd] = 0;
  *(undefined1 (*) [16])(param_2 + 0xb) = ZEXT816(0);
  return param_2;
}

