/* 144a79770 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a79770(int *param_1)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  plVar2 = _DAT_14a21b6a0;
  uVar4 = *(uint *)((longlong)_DAT_14a21b6a0 + 0xc);
  auVar1 = vroundss_avx(ZEXT416((uint)((float)(int)uVar4 * 0.125)),
                        ZEXT416((uint)((float)(int)uVar4 * 0.125)),10);
  iVar7 = (int)(longlong)auVar1._0_4_;
  uVar5 = *param_1 * iVar7;
  uVar8 = iVar7 + uVar5;
  if (uVar4 <= uVar8) {
    uVar8 = uVar4;
  }
  if (uVar5 < uVar8) {
    do {
      if (*plVar2 != 0 &&
          (~*(uint *)(plVar2[5] + (ulonglong)(uVar5 & 0x1ffff) * 4) & *(uint *)(plVar2 + 6)) == 0) {
        uVar6 = *(ulonglong *)(*plVar2 + 8 + (ulonglong)((uVar5 & 0x1ffff) * (int)plVar2[1])) &
                0xfffffffffffffff0;
        cVar3 = FUN_1450c1070(uVar6,0);
        if (((cVar3 != '\0') && (cVar3 = FUN_144dd0b60(uVar6), cVar3 == '\0')) &&
           (cVar3 = FUN_144dd07a0(uVar6), cVar3 != '\0')) {
          uVar4 = uRam000000014a17ea24;
          do {
            if (uVar4 == uRam000000014a17ea20) goto code_r0x000144a7984c;
            LOCK();
            bVar9 = uVar4 == uRam000000014a17ea24;
            if (bVar9) {
              uRam000000014a17ea24 = uVar4 + 1;
            }
            else {
              uVar4 = uRam000000014a17ea24;
            }
            UNLOCK();
          } while (!bVar9);
          *(ulonglong *)((ulonglong)uVar4 * 8 + 0x14a17ea28) = uVar6;
        }
      }
code_r0x000144a7984c:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar8);
  }
  return;
}

