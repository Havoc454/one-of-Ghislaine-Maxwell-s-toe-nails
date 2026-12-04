/* 1429694e0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140b19f06) */
/* WARNING: Removing unreachable block (ram,0x000140b19fc1) */
/* WARNING: Removing unreachable block (ram,0x000140b19fc7) */
/* WARNING: Removing unreachable block (ram,0x000140b19fd7) */
/* WARNING: Removing unreachable block (ram,0x000140b19fe5) */
/* WARNING: Removing unreachable block (ram,0x000140b19fde) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1429694e0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  undefined7 uVar10;
  ulonglong unaff_RBP;
  uint uVar11;
  undefined4 uVar12;
  uint uStack_60;
  undefined1 uStack_5c;
  uint *puStack_58;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  
  lVar8 = *param_1;
  cVar1 = (char)param_1[1];
  uVar4 = AddressAt_10_144e3bfa0();
  lVar5 = JumpTo_144e8f440_144e8f430(uVar4);
  uVar11 = *(uint *)(lVar8 + 0x34);
  uVar10 = (undefined7)(unaff_RBP >> 8);
  if (lVar5 == 0) {
    if (cVar1 != '\0') goto code_r0x000140b19da7;
    puVar6 = (undefined8 *)AllocateGameMemory16(0x10);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = &UNK_1462e7a30;
      *(undefined4 *)(puVar6 + 1) = 0xffffffff;
    }
    uVar4 = AddressAt_10_144e3bfa0(lVar8);
    FUN_145290d80(uVar4);
    uVar9 = *(uint *)(puVar6 + 1) & 0xffff7fff;
    *(uint *)(puVar6 + 1) = uVar9;
    unaff_RBP = CONCAT71(uVar10,uVar9 == 0xffffffff);
    if ((bool)((byte)uVar11 & 1) == (uVar9 == 0xffffffff)) goto code_r0x000140b19ec4;
    uVar11 = *(uint *)(lVar8 + 0x34);
    if (uVar9 != 0xffffffff) goto code_r0x000140b19d89;
code_r0x000140b19db9:
    uVar11 = uVar11 | 1;
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
code_r0x000140b19dc0:
    *(uint *)(lVar8 + 0x34) = uVar11;
    FUN_1409ad760(lVar8);
    if ((*(byte *)(lVar8 + 0xa5) & 0x80) == 0) {
      if ((*(char *)(lVar8 + 0x30) == '\x04') &&
         (lVar5 = FUN_144fbbe70(*(undefined4 *)(lVar8 + 0x9c)), lVar5 != 0)) {
        FUN_1409aec40(lVar5);
      }
      uVar12 = *(undefined4 *)(lVar8 + 0x9c);
      lVar5 = FUN_145162130(uVar12);
      if (lVar5 != 0) {
        FUN_1409ad580(lVar5);
        uVar12 = *(undefined4 *)(lVar8 + 0x9c);
      }
      lVar5 = FUN_140c19100(uVar12);
      if (lVar5 != 0) {
        FUN_143bfe250(lVar5);
      }
    }
    cVar3 = FUN_144f9f800(*(undefined4 *)(lVar8 + 0x9c));
    bVar2 = true;
    if (cVar3 != '\0') {
      plVar7 = *(longlong **)((ulonglong)*(byte *)(lVar8 + 0x30) * 8 + 0x14abbe7c0);
      uVar11 = (uint)((ulonglong)(lVar8 - *plVar7) / (ulonglong)*(uint *)(plVar7 + 1)) & 0x1ffff;
      puStack_58 = &uStack_60;
      uStack_60 = (*(byte *)(lVar8 + 0x30) & 0x1f) << 0x11 | uVar11 |
                  (*(uint *)(plVar7[5] + (ulonglong)uVar11 * 4) & 0x7fe0000) << 5;
      pcStack_50 = FUN_142742330;
      pcStack_48 = FUN_1401167b0;
      uStack_5c = (undefined1)unaff_RBP;
      pcStack_40 = NoOp_140004380;
      FUN_1402e5b80(4);
    }
  }
  else {
    if (cVar1 == '\0') {
      uVar9 = *(uint *)(lVar5 + 8) & 0xffff7fff;
    }
    else {
      uVar9 = *(uint *)(lVar5 + 8) | 0x8000;
    }
    *(uint *)(lVar5 + 8) = uVar9;
    if (uVar9 == 0xffffffff) {
      uVar4 = AddressAt_10_144e3bfa0(lVar8);
      FUN_145248740(uVar4);
code_r0x000140b19da7:
      if ((uVar11 & 1) == 0) {
        uVar11 = *(uint *)(lVar8 + 0x34);
        goto code_r0x000140b19db9;
      }
      unaff_RBP = CONCAT71(uVar10,1);
    }
    else {
      if ((uVar11 & 1) != 0) {
code_r0x000140b19d89:
        uVar11 = uVar11 & 0xfffffffe;
        unaff_RBP = 0;
        goto code_r0x000140b19dc0;
      }
      unaff_RBP = 0;
code_r0x000140b19ec4:
      bVar2 = false;
      if ((uVar9 & 0x40000000) != 0) goto code_r0x000140b19edf;
      FUN_1409ad760(lVar8);
    }
    bVar2 = false;
  }
code_r0x000140b19edf:
  plVar7 = (longlong *)FUN_144f99da0(*(undefined4 *)(lVar8 + 0x9c));
  if (plVar7 != (longlong *)0x0) {
    do {
      lVar5 = FUN_140548400(*(undefined4 *)(lVar8 + 0x9c));
      if (((lVar5 == 0) || ((0x1cU >> (*(uint *)(plVar7 + 6) & 0x1f) & 1) == 0)) ||
         (lVar5 = FUN_1440d3300(lVar5,plVar7), lVar5 == 0)) {
        (**(code **)(*plVar7 + 0x1e0))
                  (plVar7,0xf,CONCAT71((int7)((ulonglong)param_3 >> 8),cVar1) & 0xffffffff,1);
      }
      plVar7 = (longlong *)FUN_144f99dc0(*(undefined4 *)((longlong)plVar7 + 0x9c));
    } while (plVar7 != (longlong *)0x0);
  }
  if (*(char *)(lVar8 + 0x30) == '\x03') {
    uVar12 = *(undefined4 *)(lVar8 + 0x9c);
    lVar5 = FUN_144e59150(uVar12);
    if (((*(byte *)(lVar5 + 0x10) & 2) == 0) && (lVar5 = FUN_144f3a1d0(uVar12), lVar5 != 0)) {
      FUN_14082f130(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x730),lVar5);
    }
  }
  if ((bVar2) && (lVar8 = FUN_1454bc500(*(undefined4 *)(lVar8 + 0x9c)), lVar8 != 0)) {
    FUN_145efb150(lVar8,unaff_RBP & 0xffffffff);
  }
  return;
}

