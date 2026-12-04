/* 141580df0 | Ghidra decompilation */

GameString16 * FUN_141580df0(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 1,(char *)0x0,0);
  param_2[4].heapStorage.bytes = (char *)0x0;
  param_2[2].inlineStorage.bytes[0] = ZEXT832(0);
  return param_2;
}

