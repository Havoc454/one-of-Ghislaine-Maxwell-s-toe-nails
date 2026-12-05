/* 1437e9c80 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001437e9e0c) */
/* WARNING: Removing unreachable block (ram,0x0001437e9ea5) */
/* WARNING: Removing unreachable block (ram,0x0001437e9eab) */

void FUN_1437e9c80(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined1 auVar10 [64];
  undefined1 aauStack_58 [2] [16];
  
  lVar1 = param_1[2];
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  lVar3 = param_1[1];
  iVar5 = FUN_144dd3460(lVar2);
  if (iVar5 < 0xd2) {
    if (iVar5 == 0x10) {
      lVar7 = 0;
      cVar4 = FUN_144dd33e0(lVar2,lVar3,0x10,0);
      if (cVar4 != '\0') {
        lVar7 = *param_1;
      }
      uVar6 = (uint)*(byte *)(lVar7 + 0x15);
      goto code_r0x0001437e9e08;
    }
    if (iVar5 == 0xa8) {
      lVar7 = 0;
      cVar4 = FUN_144dd33e0(lVar2,lVar3,0xa8,0);
      if (cVar4 != '\0') {
        lVar7 = *param_1;
      }
      if (*(int *)(lVar7 + 4) == 0) {
        return;
      }
      uVar8 = 0;
      auVar10 = ZEXT864(0);
      do {
        aauStack_58[0] = auVar10._0_16_;
        cVar4 = FUN_144e59620(*(undefined4 *)(lVar7 + 0xc + uVar8 * 8),aauStack_58);
        if (cVar4 != '\0') {
          FUN_1437e9c90(lVar1,aauStack_58,0);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(lVar7 + 4));
      return;
    }
  }
  else {
    if (iVar5 == 0xd2) {
      lVar7 = 0;
      cVar4 = FUN_144dd33e0(lVar2,lVar3,0xd2,0);
      if (cVar4 != '\0') {
        lVar7 = *param_1;
      }
      aauStack_58[0] = ZEXT816(0);
      cVar4 = FUN_144e59620(*(undefined4 *)(lVar7 + 8));
      if (cVar4 != '\0') {
        FUN_1437e9c90(lVar1,aauStack_58,0);
      }
      return;
    }
    if (iVar5 == 0x106) {
      lVar7 = 0;
      cVar4 = FUN_144dd33e0(lVar2,lVar3,0x106,0);
      if (cVar4 != '\0') {
        lVar7 = *param_1;
      }
      if (*(char *)(lVar7 + 8) == '\0') {
        return;
      }
      puVar9 = (undefined4 *)(lVar7 + 0x10);
      uVar8 = 0;
      auVar10 = ZEXT864(0);
      do {
        aauStack_58[0] = auVar10._0_16_;
        cVar4 = FUN_144e59620(*puVar9,aauStack_58);
        if (cVar4 != '\0') {
          FUN_1437e9c90(lVar1,aauStack_58,0);
        }
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 5;
      } while (uVar8 < *(byte *)(lVar7 + 8));
      return;
    }
  }
  uVar6 = 0;
code_r0x0001437e9e08:
  if (uVar6 < 3) {
    cVar4 = *(char *)(lVar1 + 0x14 + (ulonglong)uVar6);
    if (cVar4 != '\0') {
      *(char *)(lVar1 + 0x14 + (ulonglong)uVar6) = cVar4 + -1;
    }
  }
  return;
}

