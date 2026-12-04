/* 143b40570 | Ghidra decompilation */

void FUN_143b40570(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 auStack_ca8 [16];
  undefined4 uStack_c98;
  undefined4 uStack_c94;
  longlong alStack_c90 [396];
  undefined *puStack_30;
  
  puStack_30 = &UNK_14151d559;
  lVar5 = FUN_14151d570(*param_1);
  lVar7 = lRam00000001492def88;
  if (lVar5 != 0) {
    uVar2 = *(uint *)(lRam00000001492def88 + 0x14);
    if ((ulonglong)uVar2 != 0) {
      plVar6 = *(longlong **)(lRam00000001492def88 + 0x18);
      lVar12 = (ulonglong)uVar2 * 8;
      plVar9 = plVar6;
      do {
        if (*plVar9 == lVar5) {
          uVar10 = (ulonglong)((longlong)plVar9 - (longlong)plVar6) >> 3;
          uVar8 = (uint)uVar10;
          if (uVar8 != 0xffffffff) {
            piVar1 = (int *)(lRam00000001492def88 + 0x28 + (ulonglong)*(uint *)(lVar5 + 0x9c) * 4);
            *piVar1 = *piVar1 + -1;
            if (uVar2 - 1 != uVar8) {
              plVar6[uVar10 & 0xffffffff] = plVar6[uVar2 - 1];
              uVar8 = *(int *)(lVar7 + 0x14) - 1;
            }
            *(uint *)(lVar7 + 0x14) = uVar8;
            return;
          }
          break;
        }
        plVar9 = plVar9 + 1;
        lVar12 = lVar12 + -8;
      } while (lVar12 != 0);
    }
    if ((ulonglong)*(uint *)(lRam00000001492def88 + 4) != 0) {
      lVar7 = (ulonglong)*(uint *)(lRam00000001492def88 + 4) << 3;
      plVar6 = *(longlong **)(lRam00000001492def88 + 8);
      do {
        if (*plVar6 == lVar5) {
          if ((int)((ulonglong)
                    ((longlong)plVar6 - (longlong)*(longlong **)(lRam00000001492def88 + 8)) >> 3) ==
              -1) {
            return;
          }
          puStack_30 = &UNK_1406bc913;
          FUN_1406bcb70();
          FUN_1405dcaf0(auStack_ca8);
          uStack_c98 = 200;
          iVar3 = *(int *)(lRam00000001492def88 + 4);
          if ((longlong)iVar3 < 1) {
            uVar10 = 0;
          }
          else {
            lVar7 = *(longlong *)(lRam00000001492def88 + 8);
            lVar5 = 0;
            uVar11 = 0;
            do {
              lVar12 = *(longlong *)(lVar7 + lVar5 * 8);
              lVar4 = *(longlong *)(lVar12 + 0x10);
              uVar10 = uVar11;
              if (lVar4 != 0) {
                uVar10 = (ulonglong)((int)uVar11 + 1);
                alStack_c90[uVar11 * 2] = lVar4;
                alStack_c90[uVar11 * 2 + 1] = lVar12;
              }
              lVar5 = lVar5 + 1;
              uVar11 = uVar10;
            } while (iVar3 != lVar5);
          }
          uStack_c94 = (undefined4)uVar10;
          FUN_145375960(lRam00000001492def88 + 0x50,auStack_ca8);
          return;
        }
        plVar6 = plVar6 + 1;
        lVar7 = lVar7 + -8;
      } while (lVar7 != 0);
    }
  }
  return;
}

