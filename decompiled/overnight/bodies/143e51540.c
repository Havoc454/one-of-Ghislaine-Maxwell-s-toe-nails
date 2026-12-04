/* 143e51540 | Ghidra decompilation */

GameString16 * FUN_143e51540(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  param_2[1].heapStorage.bytes = (char *)0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x18) = 0x3f80000000000000;
  param_2[2].heapStorage.bytes = (char *)0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x28) = 0;
  param_2[3].heapStorage.bytes = (char *)0x0;
  *(undefined8 *)((longlong)param_2 + 0x38) = 0x3f800000;
  param_2[5].inlineStorage.bytes[0] = '\0';
  param_2[4].inlineStorage = (InlineGameString)ZEXT816(0);
  return param_2;
}

