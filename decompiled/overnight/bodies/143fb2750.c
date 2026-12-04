/* 143fb2750 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143fb2750(void)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  longlong unaff_R12;
  longlong unaff_R13;
  longlong lStack_48;
  
  pbVar5 = (byte *)(_DAT_14ab760a0 + 0x754);
  if (pbVar5 == (byte *)0x0) {
    lVar6 = _DAT_149975a40 + 0x2058;
    lVar4 = FUN_1455b5f60(lVar6);
    if (lVar4 != 0) {
      do {
        cVar2 = *(char *)(lVar4 + 0xf4);
        if (cVar2 == '\x01') {
          QueryPerformanceCounter(&lStack_48);
          unaff_R12 = lStack_48;
        }
        if ((*(byte *)(lVar4 + 0x10d) & 2) != 0) {
          FUN_1400f1480(lVar4);
        }
        plVar1 = (longlong *)(lVar4 + 0xe8);
        FUN_144eb7710(plVar1);
        *(undefined1 *)(lVar4 + 0x1c7) = 0;
        lVar4 = FUN_1455b5f60(lVar6);
        if (cVar2 != '\0') {
          QueryPerformanceCounter(&lStack_48);
          LOCK();
          *plVar1 = *plVar1 + (lStack_48 - unaff_R12);
          UNLOCK();
        }
      } while (lVar4 != 0);
    }
  }
  else if ((*pbVar5 & 1) == 0) {
    lVar6 = _DAT_149975a40 + 0x2058;
    lVar4 = FUN_1455b5f60(lVar6);
    do {
      if (lVar4 == 0) {
        return;
      }
      cVar2 = *(char *)(lVar4 + 0xf4);
      if (cVar2 == '\x01') {
        QueryPerformanceCounter(&lStack_48);
        unaff_R13 = lStack_48;
      }
      if ((*(byte *)(lVar4 + 0x10d) & 2) != 0) {
        FUN_1400f1480(lVar4);
      }
      plVar1 = (longlong *)(lVar4 + 0xe8);
      FUN_144eb7710(plVar1);
      *(undefined1 *)(lVar4 + 0x1c7) = 0;
      bVar3 = *pbVar5;
      if ((bVar3 & 1) == 0) {
        lVar4 = FUN_1455b5f60(lVar6);
      }
      if (cVar2 != '\0') {
        QueryPerformanceCounter(&lStack_48);
        LOCK();
        *plVar1 = *plVar1 + (lStack_48 - unaff_R13);
        UNLOCK();
      }
    } while ((bVar3 & 1) == 0);
  }
  return;
}

