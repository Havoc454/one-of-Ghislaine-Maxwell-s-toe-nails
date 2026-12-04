/* 143ed4230 | Ghidra decompilation */

GameString16 * FUN_143ed4230(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *pGVar1;
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  pGVar1 = param_2 + 1;
  (pGVar1->inlineStorage).bytes[0] = '\x7f';
  (pGVar1->inlineStorage).bytes[1] = '\x7f';
  (pGVar1->inlineStorage).bytes[2] = '\x7f';
  (pGVar1->inlineStorage).bytes[3] = -1;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x18),(char *)0x0,0);
  *(undefined8 *)((longlong)param_2 + 0x28) = 0;
  pGVar1 = param_2 + 3;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  return param_2;
}

