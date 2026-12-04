/* 143d76860 | Ghidra decompilation */

void thunk_FUN_140374b30(void)

{
  uint *puVar1;
  uint uVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar2 = uRam000000014aaf6b48;
  if (((cRam000000014ab3cbac == '\x01') &&
      (cVar4 = FUN_145220e10(), uVar2 = uRam000000014aaf6b48, cVar4 != '\0')) &&
     (uRam000000014aaf6b54 != 0)) {
    LOCK();
    UNLOCK();
    uVar2 = uRam000000014aaf6b48 + 1;
    if (uRam000000014aaf6b48 < uRam000000014aaf6b54) {
      uVar9 = uRam000000014aaf6b54;
      uVar6 = uRam000000014aaf6b48;
      uVar5 = uRam000000014ab03024;
      uRam000000014aaf6b48 = uRam000000014aaf6b48 + 1;
      do {
        uVar2 = *(uint *)(lRam000000014aaf6b58 + (ulonglong)uVar6 * 4);
        uVar10 = (ulonglong)uVar2;
        if (uVar2 < uVar5) {
          uVar2 = *(uint *)(lRam000000014ab03028 + 8 + uVar10 * 0x18);
          uVar9 = uVar2 & 0x1ffff;
          puVar7 = (undefined8 *)(uVar10 * 0x18 + lRam000000014ab03028);
          lVar8 = uVar10 * 0x18 + 0x20;
          do {
            *(undefined1 *)((longlong)puVar7 + 0x17) = 1;
            if (((uVar9 != 0x1ffff) &&
                (plVar3 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                plVar3 != (longlong *)0x0)) &&
               ((uVar6 = *(uint *)(plVar3[5] + (ulonglong)uVar9 * 4),
                (uVar6 >> 0x11 & 0x3ff) == uVar2 >> 0x16 &&
                (((uVar6 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6) && (*plVar3 != 0)))))) {
              FUN_140374cc0(*puVar7,*plVar3 + (ulonglong)((int)plVar3[1] * uVar9),
                            *(undefined4 *)((longlong)puVar7 + 0xc),*(undefined4 *)(puVar7 + 2),
                            *(byte *)((longlong)puVar7 + 0x14) & 1,
                            *(byte *)((longlong)puVar7 + 0x15) & 1,
                            *(byte *)((longlong)puVar7 + 0x16) & 1);
              uVar5 = uRam000000014ab03024;
            }
            uVar10 = uVar10 + 1;
            if (uVar5 <= uVar10) break;
            puVar7 = (undefined8 *)(lRam000000014ab03028 + uVar10 * 0x18);
            puVar1 = (uint *)(lRam000000014ab03028 + lVar8);
            lVar8 = lVar8 + 0x18;
          } while (*puVar1 == uVar2);
          uVar9 = uRam000000014aaf6b54;
        }
        LOCK();
        UNLOCK();
        bVar11 = uRam000000014aaf6b48 < uVar9;
        uVar6 = uRam000000014aaf6b48;
        uVar2 = uRam000000014aaf6b48 + 1;
        uRam000000014aaf6b48 = uRam000000014aaf6b48 + 1;
      } while (bVar11);
    }
  }
  uRam000000014aaf6b48 = uVar2;
  return;
}

