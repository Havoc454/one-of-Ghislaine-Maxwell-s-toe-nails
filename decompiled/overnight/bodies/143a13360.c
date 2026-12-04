/* 143a13360 | Ghidra decompilation */

void FUN_143a13360(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auVar6 [64];
  
  LOCK();
  UNLOCK();
  uVar2 = uRam000000014ab8ff80 + 1;
  if (uRam000000014ab8ff80 < uRam000000014ab87f7c) {
    auVar6 = ZEXT464(*param_1);
    uVar4 = uRam000000014ab8ff80;
    uRam000000014ab8ff80 = uRam000000014ab8ff80 + 1;
    do {
      lVar1 = (ulonglong)uVar4 * 0x20 + 0x14ab87f80;
      cVar3 = FUN_1416192c0(lVar1,auVar6._0_8_);
      if (cVar3 == '\0') {
        FUN_141619230(lVar1);
      }
      LOCK();
      UNLOCK();
      bVar5 = uRam000000014ab8ff80 < uRam000000014ab87f7c;
      uVar4 = uRam000000014ab8ff80;
      uVar2 = uRam000000014ab8ff80 + 1;
      uRam000000014ab8ff80 = uRam000000014ab8ff80 + 1;
    } while (bVar5);
  }
  uRam000000014ab8ff80 = uVar2;
  return;
}

