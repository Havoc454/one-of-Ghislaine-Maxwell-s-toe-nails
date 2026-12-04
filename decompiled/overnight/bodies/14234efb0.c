/* 14234efb0 | Ghidra decompilation */

undefined8 * FUN_14234efb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b44b0_141502c70();
  *param_2 = &UNK_1461b3b00;
  param_2[1] = &UNK_1461b3ba8;
  param_2[2] = &UNK_1461b3bb8;
  param_2[3] = &UNK_1461b3bc8;
  param_2[4] = &UNK_1461b3bd8;
  param_2[5] = &UNK_1461b3be8;
  *(undefined4 *)(param_2 + 9) = 0;
  FUN_1413b9460(param_2 + 10);
  FUN_141502c50(param_2 + 0x2c);
  *(undefined1 *)(param_2 + 0x2e) = 0;
  *(undefined4 *)((longlong)param_2 + 0x172) = 0;
  *(undefined1 *)((longlong)param_2 + 0x176) = 1;
  return param_2;
}

