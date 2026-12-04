/* 1429dd6f0 | Ghidra decompilation */

void FUN_1429dd6f0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  lVar6 = (longlong)*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1458) * 0x30;
  if ((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(lVar6 + 0x14abc3b84))) {
    *(undefined8 *)(*(longlong *)(lVar6 + 0x14abc3b88) + (ulonglong)uVar3 * 8) = 0;
    uVar7 = *(uint *)(lVar6 + 0x14abc3b90);
    if ((uint)(*(int *)(lVar6 + 0x14abc3b98) - *(int *)(lVar6 + 0x14abc3b94)) < uVar7) {
      do {
        uVar4 = *(uint *)(lVar6 + 0x14abc3b98);
        do {
          while (uVar2 = *(uint *)(*(longlong *)(lVar6 + 0x14abc3ba0) +
                                  (ulonglong)(uVar4 & uVar7 - 1) * 4), bVar8 = uVar4 <= uVar2,
                uVar2 == uVar4) {
            uVar2 = uVar4 + 1;
            LOCK();
            uVar1 = *(uint *)(lVar6 + 0x14abc3b98);
            bVar8 = uVar4 == uVar1;
            if (bVar8) {
              *(uint *)(lVar6 + 0x14abc3b98) = uVar2;
            }
            else {
              uVar4 = uVar1;
            }
            UNLOCK();
            if (bVar8) {
              uVar5 = (ulonglong)(uVar4 & uVar7 - 1);
              *(uint *)(*(longlong *)(lVar6 + 0x14abc3ba8) + uVar5 * 4) = uVar3;
              LOCK();
              *(uint *)(*(longlong *)(lVar6 + 0x14abc3ba0) + uVar5 * 4) = uVar2;
              UNLOCK();
              return;
            }
          }
          uVar4 = *(uint *)(lVar6 + 0x14abc3b98);
        } while (bVar8);
        uVar7 = *(uint *)(lVar6 + 0x14abc3b90);
      } while (uVar4 - *(int *)(lVar6 + 0x14abc3b94) < uVar7);
    }
  }
  return;
}

