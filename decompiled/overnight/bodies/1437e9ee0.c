/* 1437e9ee0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001437e9e24) */
/* WARNING: Removing unreachable block (ram,0x0001437e9eb5) */
/* WARNING: Removing unreachable block (ram,0x0001437e9ebf) */
/* WARNING: Removing unreachable block (ram,0x0001437e9ec5) */

void FUN_1437e9ee0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  undefined1 auVar12 [64];
  undefined1 aauStack_58 [2] [16];
  
  lVar4 = param_1[2];
  uVar8 = CONCAT71((int7)((ulonglong)param_3 >> 8),1);
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  lVar3 = param_1[1];
  iVar6 = FUN_144dd3460(lVar2);
  if (iVar6 < 0xd2) {
    if (iVar6 == 0x10) {
      lVar9 = 0;
      cVar5 = FUN_144dd33e0(lVar2,lVar3,0x10,0);
      if (cVar5 != '\0') {
        lVar9 = *param_1;
      }
      uVar7 = (uint)*(byte *)(lVar9 + 0x15);
      goto code_r0x0001437e9e08;
    }
    if (iVar6 == 0xa8) {
      lVar9 = 0;
      cVar5 = FUN_144dd33e0(lVar2,lVar3,0xa8,0);
      if (cVar5 != '\0') {
        lVar9 = *param_1;
      }
      if (*(int *)(lVar9 + 4) == 0) {
        return;
      }
      uVar10 = 0;
      auVar12 = ZEXT864(0);
      do {
        aauStack_58[0] = auVar12._0_16_;
        cVar5 = FUN_144e59620(*(undefined4 *)(lVar9 + 0xc + uVar10 * 8),aauStack_58);
        if (cVar5 != '\0') {
          FUN_1437e9c90(lVar4,aauStack_58,uVar8 & 0xffffffff);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(lVar9 + 4));
      return;
    }
  }
  else {
    if (iVar6 == 0xd2) {
      lVar9 = 0;
      cVar5 = FUN_144dd33e0(lVar2,lVar3,0xd2,0);
      if (cVar5 != '\0') {
        lVar9 = *param_1;
      }
      aauStack_58[0] = ZEXT816(0);
      cVar5 = FUN_144e59620(*(undefined4 *)(lVar9 + 8));
      if (cVar5 != '\0') {
        FUN_1437e9c90(lVar4,aauStack_58,uVar8 & 0xffffffff);
      }
      return;
    }
    if (iVar6 == 0x106) {
      lVar9 = 0;
      cVar5 = FUN_144dd33e0(lVar2,lVar3,0x106,0);
      if (cVar5 != '\0') {
        lVar9 = *param_1;
      }
      if (*(char *)(lVar9 + 8) == '\0') {
        return;
      }
      puVar11 = (undefined4 *)(lVar9 + 0x10);
      uVar10 = 0;
      auVar12 = ZEXT864(0);
      do {
        aauStack_58[0] = auVar12._0_16_;
        cVar5 = FUN_144e59620(*puVar11,aauStack_58);
        if (cVar5 != '\0') {
          FUN_1437e9c90(lVar4,aauStack_58,uVar8 & 0xffffffff);
        }
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 5;
      } while (uVar10 < *(byte *)(lVar9 + 8));
      return;
    }
  }
  uVar7 = 0;
code_r0x0001437e9e08:
  if (uVar7 < 3) {
    pcVar1 = (char *)(lVar4 + 0x14 + (ulonglong)uVar7);
    *pcVar1 = *pcVar1 + '\x01';
  }
  return;
}

