/* 143ed3dd0 | Ghidra decompilation */

GameString16 * FUN_143ed3dd0(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *pGVar1;
  char *pcVar2;
  undefined1 auVar3 [16];
  GameString16 *in_RAX;
  undefined1 auVar4 [12];
  undefined1 auVar5 [16];
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 1,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 2,(char *)0x0,0);
  param_2[3].inlineStorage.bytes[0] = '\0';
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  InitializeGameStringFromBytes(param_2 + 4,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 5,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 6,(char *)0x0,0);
  *(undefined4 *)((longlong)param_2 + 0x77) = 0;
  param_2[7].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0xffff0000;
  InitializeGameStringFromBytes(param_2 + 8,(char *)0x0,0);
  param_2[9].heapStorage.bytes = (char *)0x0;
  *(undefined8 *)((longlong)param_2 + 0x98) = 0xbf800000bf800000;
  auVar4._8_4_ = 0xbf800000;
  auVar4._0_8_ = 0xbf800000bf800000;
  auVar5._12_4_ = 0xbf800000;
  auVar5._0_12_ = auVar4;
  pcVar2 = (char *)vmovlps_avx(auVar5);
  param_2[10].heapStorage.bytes = pcVar2;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar4._4_8_ ^ 0xbf800000bf800000;
  *(undefined1 (*) [16])((longlong)param_2 + 0xa8) = auVar3 << 0x20;
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0xb8),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 200),(char *)0x0,0);
  *(undefined8 *)((longlong)param_2 + 0xd8) = 0;
  pGVar1 = param_2 + 0xe;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0xe8),(char *)0x0,0);
  *(undefined8 *)((longlong)param_2 + 0xf8) = 0;
  InitializeGameStringFromBytes(param_2 + 0x10,(char *)0x0,0);
  pGVar1 = param_2 + 0x11;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x118),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x128),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x138),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x148),(char *)0x0,0);
  *(undefined8 *)((longlong)param_2 + 0x158) = 0;
  pGVar1 = param_2 + 0x16;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  *(undefined8 *)((longlong)param_2 + 0x168) = 0;
  pGVar1 = param_2 + 0x17;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  *(undefined8 *)((longlong)param_2 + 0x178) = 0;
  pGVar1 = param_2 + 0x18;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  *(undefined8 *)((longlong)param_2 + 0x188) = 0;
  pGVar1 = param_2 + 0x19;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x198),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x1a8),(char *)0x0,0);
  return param_2;
}

