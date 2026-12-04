/* 1432e7fa0 | Ghidra decompilation */

GameString16 * FUN_1432e7fa0(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 1,(char *)0x0,0);
  param_2[2].inlineStorage = (InlineGameString)ZEXT816(0);
  return param_2;
}

