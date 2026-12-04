/* 142722140 | Ghidra decompilation */

GameString16 * FUN_142722140(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *pGVar1;
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  pGVar1 = param_2 + 1;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x18),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x28),(char *)0x0,0);
  param_2[4].heapStorage.bytes = (char *)0x0;
  return param_2;
}

