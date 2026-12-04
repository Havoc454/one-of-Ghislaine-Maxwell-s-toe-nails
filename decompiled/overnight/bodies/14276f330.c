/* 14276f330 | Ghidra decompilation */

GameString16 * FUN_14276f330(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  param_2[1].heapStorage.bytes = (char *)0xbf80000000000000;
  *(undefined4 *)((longlong)param_2 + 0x18) = 0x3f800000;
  param_2[2].inlineStorage = (InlineGameString)ZEXT416(0);
  return param_2;
}

