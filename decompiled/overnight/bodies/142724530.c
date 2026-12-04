/* 142724530 | Ghidra decompilation */

GameString16 * FUN_142724530(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *pGVar1;
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  param_2[1].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x18) = 0;
  param_2[2].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x28) = 0;
  param_2[3].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x38) = 0;
  param_2[4].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x48) = 0;
  param_2[5].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x58) = 0;
  param_2[6].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x68) = 0;
  param_2[7].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x78) = 0;
  *(undefined8 *)((longlong)param_2 + 0x88) = 0;
  pGVar1 = param_2 + 9;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x98),(char *)0x0,0);
  return param_2;
}

