/* 142be7460 | Ghidra decompilation */

void FUN_142be7460(void)

{
  undefined1 (*pauVar1) [16];
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [64];
  
  lVar2 = lRam0000000147c1cc28;
  uVar3 = (ulonglong)uRam0000000147c1cc24;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      *(undefined4 *)(lVar2 + 4 + lVar4) = 0;
      if (*(longlong *)(lVar2 + 8 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar2 + 8 + lVar4) = 0;
      *(undefined4 *)(lVar2 + lVar4) = 0;
      lVar4 = lVar4 + 0x28;
    } while (uVar3 * 0x28 != lVar4);
  }
  uRam0000000147c1cc3c = 0;
  if (lRam0000000147c1cc40 != 0) {
    FreeGameMemory();
  }
  lVar2 = lRam0000000147c1cc28;
  uRam0000000147c1cc38 = 0;
  lRam0000000147c1cc40 = 0;
  uVar3 = (ulonglong)uRam0000000147c1cc24;
  if (uVar3 != 0) {
    lVar4 = lRam0000000147c1cc28 + 8;
    lVar5 = 0;
    auVar6 = ZEXT864(0);
    do {
      *(undefined4 *)(lVar2 + 4 + lVar5) = 0;
      if (*(longlong *)(lVar4 + lVar5) != 0) {
        FreeGameMemory();
      }
      pauVar1 = (undefined1 (*) [16])(lVar2 + lVar5);
      lVar5 = lVar5 + 0x28;
      *pauVar1 = auVar6._0_16_;
    } while (uVar3 * 0x28 != lVar5);
  }
  uRam0000000147c1cc24 = 0;
  if (lRam0000000147c1cc28 != 0) {
    FreeGameMemory(lRam0000000147c1cc28);
  }
  uRam0000000147c1cc20 = 0;
  lRam0000000147c1cc28 = 0;
  return;
}

