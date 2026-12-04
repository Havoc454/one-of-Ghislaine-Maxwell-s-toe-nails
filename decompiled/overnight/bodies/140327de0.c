/* 140327de0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1451e6970(void)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  uint uVar7;
  
  plVar4 = _DAT_1499ab828;
  uVar2 = *(uint *)((longlong)_DAT_1499ab828 + 0xc);
  while( true ) {
    uVar7 = uRam00000001499ab7c8;
    LOCK();
    uRam00000001499ab7c8 = uRam00000001499ab7c8 + 1;
    UNLOCK();
    if (uVar2 <= uVar7) break;
    uVar7 = uVar7 & 0x1ffff;
    lVar3 = *plVar4;
    if (lVar3 != 0 && (~*(uint *)(plVar4[5] + (ulonglong)uVar7 * 4) & *(uint *)(plVar4 + 6)) == 0) {
      uVar6 = (ulonglong)(uVar7 * (int)plVar4[1]);
      bVar1 = *(byte *)(lVar3 + 0x10 + uVar6);
      *(byte *)(lVar3 + 0x10 + uVar6) = bVar1 & 0xfb;
      if ((bVar1 & 4) == 0) {
        cVar5 = FUN_140327df0();
        if ((cVar5 != '\0') &&
           (uVar6 = *(ulonglong *)(lVar3 + 8 + uVar6) & 0xfffffffffffffff0, uVar6 != 0)) {
          FUN_140156380(*(undefined4 *)(uVar6 + 0x9c));
        }
      }
    }
  }
  return;
}

