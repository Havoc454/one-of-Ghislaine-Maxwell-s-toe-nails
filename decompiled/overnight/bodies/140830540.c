/* 140830540 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140830540(longlong *param_1)

{
  ushort uVar1;
  longlong *plVar2;
  uint *puVar3;
  uint *puVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ushort uVar10;
  uint uVar11;
  longlong lVar12;
  uint uStack_4c;
  
  plVar2 = (longlong *)*param_1;
  lVar8 = param_1[3];
  puVar3 = (uint *)param_1[2];
  puVar4 = (uint *)param_1[1];
  uVar1 = *(ushort *)(plVar2 + 1);
  LOCK();
  uVar6 = *puVar4;
  *puVar4 = *puVar4 + 0x10;
  UNLOCK();
  if ((int)uVar6 < (int)(uint)uVar1) {
    if (puVar3 == (uint *)0x0) {
      do {
        plVar5 = _DAT_14abbe2e8;
        uStack_4c = (uint)uVar1;
        uVar11 = uVar6 + 0x10;
        if ((int)(uint)uVar1 <= (int)(uVar6 + 0x10)) {
          uVar11 = (uint)uVar1;
        }
        if ((ushort)uVar6 < (ushort)uVar11) {
          uVar9 = (ulonglong)(uVar6 & 0xffff);
          uVar11 = uVar11 - uVar6;
          do {
            uVar10 = *(ushort *)(*plVar2 + uVar9 * 2);
            lVar8 = (ulonglong)((uint)uVar10 * (int)plVar5[1]) + *plVar5;
            if ((~*(uint *)(plVar5[5] + (ulonglong)uVar10 * 4) & *(uint *)(plVar5 + 6)) != 0) {
              lVar8 = 0;
            }
            uVar6 = *(uint *)(lVar8 + 0xe8);
            FUN_144edc100(lVar8);
            if (((uVar6 ^ *(uint *)(lVar8 + 0xe8)) >> 8 & 1) != 0) {
              FUN_140432390(_DAT_14a9b3db0,lVar8);
            }
            uVar9 = uVar9 + 1;
            uVar10 = (short)uVar11 - 1;
            uVar11 = (uint)uVar10;
          } while (uVar10 != 0);
        }
        LOCK();
        uVar6 = *puVar4;
        *puVar4 = *puVar4 + 0x10;
        UNLOCK();
      } while ((int)uVar6 < (int)uStack_4c);
    }
    else {
      do {
        plVar5 = _DAT_14abbe2e8;
        uStack_4c = (uint)uVar1;
        uVar11 = uVar6 + 0x10;
        if ((int)(uint)uVar1 <= (int)(uVar6 + 0x10)) {
          uVar11 = (uint)uVar1;
        }
        if ((ushort)uVar6 < (ushort)uVar11) {
          uVar9 = (ulonglong)(uVar6 & 0xffff);
          uVar11 = uVar11 - uVar6;
          do {
            uVar10 = *(ushort *)(*plVar2 + uVar9 * 2);
            lVar12 = (ulonglong)((uint)uVar10 * (int)plVar5[1]) + *plVar5;
            if ((~*(uint *)(plVar5[5] + (ulonglong)uVar10 * 4) & *(uint *)(plVar5 + 6)) != 0) {
              lVar12 = 0;
            }
            uVar6 = *(uint *)(lVar12 + 0xe8);
            FUN_144edc100(lVar12);
            if (((uVar6 ^ *(uint *)(lVar12 + 0xe8)) >> 8 & 1) != 0) {
              AcquireRecursiveGameLock(lVar8);
              uVar6 = puVar3[1];
              if (uVar6 == *puVar3) {
                uVar7 = uVar6 >> 1;
                if (uVar6 < 2) {
                  uVar7 = 1;
                }
                FUN_145ddfa70(puVar3,uVar7 + uVar6);
                uVar6 = puVar3[1];
              }
              puVar3[1] = uVar6 + 1;
              *(longlong *)(*(longlong *)(puVar3 + 2) + (ulonglong)uVar6 * 8) = lVar12;
              FUN_144d9dab0(lVar8);
            }
            uVar9 = uVar9 + 1;
            uVar10 = (short)uVar11 - 1;
            uVar11 = (uint)uVar10;
          } while (uVar10 != 0);
        }
        LOCK();
        uVar6 = *puVar4;
        *puVar4 = *puVar4 + 0x10;
        UNLOCK();
      } while ((int)uVar6 < (int)uStack_4c);
    }
  }
  return;
}

