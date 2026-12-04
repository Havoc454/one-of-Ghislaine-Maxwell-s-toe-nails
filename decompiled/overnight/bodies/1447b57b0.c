/* 1447b57b0 | Ghidra decompilation */

GameString16 * FUN_1447b57b0(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *pGVar1;
  char *pcVar2;
  GameString16 *in_RAX;
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,"kac_UNNAMED",0xb);
  param_2[1].inlineStorage = (InlineGameString)ZEXT816(0);
  param_2[2].heapStorage.bytes = (char *)0x0;
  *(undefined8 *)((longlong)param_2 + 0x28) = 0x3f80000000000000;
  pGVar1 = param_2 + 3;
  (pGVar1->inlineStorage).bytes[0] = -0x33;
  (pGVar1->inlineStorage).bytes[1] = -0x34;
  (pGVar1->inlineStorage).bytes[2] = 'L';
  (pGVar1->inlineStorage).bytes[3] = '=';
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3d4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x38) = 0x3d4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3d4ccccd;
  param_2[4].inlineStorage.bytes[0] = '\0';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x48),(char *)0x0,0);
  auVar4._8_4_ = 0xbf800000;
  auVar4._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 0x78) = 0;
  auVar3 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x58) = auVar3;
  pcVar2 = (char *)vmovlps_avx(auVar4);
  param_2[8].heapStorage.bytes = pcVar2;
  *(undefined4 *)((longlong)param_2 + 0x88) = 0;
  *(undefined1 *)((longlong)param_2 + 0x8c) = 1;
  pGVar1 = param_2 + 9;
  (pGVar1->inlineStorage).bytes[0] = '\x17';
  (pGVar1->inlineStorage).bytes[1] = -0x49;
  (pGVar1->inlineStorage).bytes[2] = -0x2f;
  (pGVar1->inlineStorage).bytes[3] = '8';
  *(undefined4 *)((longlong)param_2 + 0x94) = 0x38d1b717;
  *(undefined4 *)((longlong)param_2 + 0x98) = 0x38d1b717;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x38d1b717;
  pGVar1 = param_2 + 10;
  (pGVar1->inlineStorage).bytes[0] = '\x17';
  (pGVar1->inlineStorage).bytes[1] = -0x49;
  (pGVar1->inlineStorage).bytes[2] = -0x2f;
  (pGVar1->inlineStorage).bytes[3] = '8';
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0x38d1b717;
  *(undefined4 *)((longlong)param_2 + 0xa8) = 0x38d1b717;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0x38d1b717;
  param_2[0xb].inlineStorage.bytes[0] = auVar3;
  param_2[0xc].inlineStorage.bytes[0] = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[0xe].heapStorage.bytes = (char *)0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0xe8) = 0xbf80000000000000;
  return param_2;
}

