/* 142be7d50 | Ghidra decompilation */

void FUN_142be7d50(void)

{
  undefined1 (*pauVar1) [16];
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [64];
  
  lVar2 = lRam00000001499a7ee0;
  uVar3 = (ulonglong)uRam00000001499a7edc;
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
  uRam00000001499a7ef4 = 0;
  if (lRam00000001499a7ef8 != 0) {
    FreeGameMemory();
  }
  lVar2 = lRam00000001499a7ee0;
  uRam00000001499a7ef0 = 0;
  lRam00000001499a7ef8 = 0;
  uVar3 = (ulonglong)uRam00000001499a7edc;
  if (uVar3 != 0) {
    lVar4 = lRam00000001499a7ee0 + 8;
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
  uRam00000001499a7edc = 0;
  if (lRam00000001499a7ee0 != 0) {
    FreeGameMemory(lRam00000001499a7ee0);
  }
  uRam00000001499a7ed8 = 0;
  lRam00000001499a7ee0 = 0;
  return;
}

