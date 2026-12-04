/* 14276f430 | Ghidra decompilation */

GameString16 * FUN_14276f430(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *pGVar1;
  undefined8 uVar2;
  GameString16 *in_RAX;
  undefined1 auVar3 [16];
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  pGVar1 = param_2 + 1;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = '\0';
  (pGVar1->inlineStorage).bytes[3] = '\0';
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  uVar2 = vmovlps_avx(auVar3);
  *(undefined8 *)((longlong)param_2 + 0x18) = uVar2;
  pGVar1 = param_2 + 2;
  (pGVar1->inlineStorage).bytes[0] = '\0';
  (pGVar1->inlineStorage).bytes[1] = '\0';
  (pGVar1->inlineStorage).bytes[2] = -0x80;
  (pGVar1->inlineStorage).bytes[3] = '?';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x28),(char *)0x0,0);
  return param_2;
}

