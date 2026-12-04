/* 14591e5c0 | Ghidra decompilation */

GameString16 * FUN_14591e5c0(undefined8 param_1,GameString16 *param_2)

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
  (pGVar1->inlineStorage).bytes[2] = -0x60;
  (pGVar1->inlineStorage).bytes[3] = 'A';
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x41a00000;
  *(undefined4 *)((longlong)param_2 + 0x18) = 0x41a00000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x41a00000;
  pGVar1 = param_2 + 2;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = -0x38;
  (pGVar1->inlineStorage).bytes[3] = 'B';
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x42c80000;
  *(undefined4 *)((longlong)param_2 + 0x28) = 0x42c80000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x42c80000;
  param_2[3].heapStorage.bytes = (char *)0x434800003f800000;
  *(undefined1 *)((longlong)param_2 + 0x38) = 1;
  *(undefined4 *)((longlong)param_2 + 0x39) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3d) = 0;
  return param_2;
}

