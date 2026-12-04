/* 1423449a0 | Ghidra decompilation */

undefined8 * FUN_1423449a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461bd840;
  param_2[1] = &UNK_1461bd8d8;
  param_2[2] = &UNK_1461bd8e8;
  param_2[3] = &UNK_1461bd8f8;
  param_2[4] = &UNK_1461bd908;
  param_2[5] = &UNK_1461bd918;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 8),(char *)0x0,0);
  return param_2;
}

