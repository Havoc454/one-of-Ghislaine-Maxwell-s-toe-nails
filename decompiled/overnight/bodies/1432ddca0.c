/* 1432ddca0 | Ghidra decompilation */

GameString16 * FUN_1432ddca0(undefined8 param_1,GameString16 *param_2)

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
  (pGVar1->inlineStorage).bytes[2] = -0x80;
  (pGVar1->inlineStorage).bytes[3] = '?';
  *(undefined1 (*) [16])((longlong)param_2 + 0x18) = ZEXT816(0);
  return param_2;
}

