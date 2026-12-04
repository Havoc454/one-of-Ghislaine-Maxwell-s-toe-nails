/* 144caa840 | Ghidra decompilation */

GameString16 * FUN_144caa840(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  param_2[1].heapStorage.bytes = (char *)0x0;
  return param_2;
}

