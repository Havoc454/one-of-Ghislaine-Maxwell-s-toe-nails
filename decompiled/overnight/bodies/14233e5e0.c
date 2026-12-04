/* 14233e5e0 | Ghidra decompilation */

undefined8 * FUN_14233e5e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b65a0;
  param_2[1] = &UNK_1461b6638;
  param_2[2] = &UNK_1461b6648;
  param_2[3] = &UNK_1461b6658;
  param_2[4] = &UNK_1461b6668;
  param_2[5] = &UNK_1461b6678;
  FUN_1413b9460(param_2 + 8);
  FUN_141502c50(param_2 + 0x2a);
  *(undefined4 *)(param_2 + 0x2c) = 0;
  param_2[0x2d] = 0;
  *(undefined8 *)((longlong)param_2 + 0x16e) = 0;
  return param_2;
}

