/* 1443e1a70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1443e1a70(uint *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  uint uVar15;
  uint uStack_40;
  short sStack_3c;
  undefined1 auStack_38 [16];
  
  lVar10 = *(longlong *)(_DAT_14abbf348 + 0x28);
  uVar7 = (ulonglong)((*param_1 & 0xffff) << 4);
  if (*(short *)(lVar10 + 8 + uVar7) == (short)(*param_1 >> 0x10)) {
    lVar11 = *(longlong *)(uVar7 + lVar10);
  }
  else {
    lVar11 = 0;
  }
  uVar7 = (ulonglong)((param_1[2] & 0xffff) << 4);
  if (((*(short *)(lVar10 + 8 + uVar7) != (short)(param_1[2] >> 0x10)) || (lVar11 == 0)) ||
     (lVar10 = *(longlong *)(lVar10 + uVar7), lVar10 == 0)) {
    return;
  }
  uVar15 = param_1[4];
  if ((bRam000000014ab75da8 & 4) == 0) {
    auVar1 = *(undefined1 (*) [16])(lVar11 + 0x80);
    auVar14 = vpunpckhwd_avx(auVar1,auVar1);
    auVar14 = vpsrad_avx(auVar14,0x10);
    auVar14 = vcvtdq2ps_avx(auVar14);
    auVar14 = vshufpd_avx(auVar14,auVar14,3);
    auStack_38._0_4_ = auVar14._0_4_ * 32.0 + auVar1._0_4_;
    auStack_38._4_4_ = auVar14._4_4_ * 32.0 + auVar1._4_4_;
    auStack_38._8_4_ = auVar14._8_4_ * 0.0 + auVar1._8_4_;
    auStack_38._12_4_ = auVar14._12_4_ * 0.0 + auVar1._12_4_;
    fVar12 = (float)FUN_14031fd40();
    if (*(float *)((ulonglong)bRam0000000149ce241c * 4 + 0x149ce2410) < fVar12) {
      return;
    }
  }
  iVar2 = *(int *)(lVar11 + 0x10);
  uVar3 = *(undefined4 *)(lVar10 + 0x10);
  FUN_14031bc70(&uStack_40,iVar2);
  uVar7 = (ulonglong)((uStack_40 & 0xffff) << 4);
  if (((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar7) == (short)(uStack_40 >> 0x10))
      && (lVar10 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar7), lVar10 != 0)) &&
     (lVar10 = *(longlong *)(*(longlong *)(lVar10 + 8) + 0x20), lVar10 != 0)) {
    if ((*(char *)(lVar10 + 0x10) != '\x06') || (sStack_3c == -2)) goto code_r0x0001443df831;
    uVar5 = FUN_1403dc2f0();
    if ((uVar5 != 0xffff) && (uVar5 < *(ushort *)(lVar10 + 0x9a))) {
      lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x70) + (ulonglong)uVar5 * 8);
      goto code_r0x0001443df831;
    }
  }
  lVar10 = 0;
code_r0x0001443df831:
  uVar4 = uRam000000014aa43ef8;
  if (iRam000000014aa415fc == iVar2) {
    puVar8 = (undefined4 *)0x14aa415f8;
  }
  else if (iRam000000014aa41614 == iVar2) {
    puVar8 = (undefined4 *)0x14aa41610;
  }
  else if (iRam000000014aa4162c == iVar2) {
    puVar8 = (undefined4 *)0x14aa41628;
  }
  else if (iRam000000014aa41644 == iVar2) {
    puVar8 = (undefined4 *)0x14aa41640;
  }
  else if (iRam000000014aa4165c == iVar2) {
    puVar8 = (undefined4 *)0x14aa41658;
  }
  else if (iRam000000014aa41674 == iVar2) {
    puVar8 = (undefined4 *)0x14aa41670;
  }
  else if (iRam000000014aa4168c == iVar2) {
    puVar8 = (undefined4 *)0x14aa41688;
  }
  else if (iRam000000014aa416a4 == iVar2) {
    puVar8 = (undefined4 *)0x14aa416a0;
  }
  else if (iRam000000014aa416bc == iVar2) {
    puVar8 = (undefined4 *)0x14aa416b8;
  }
  else {
    if (iRam000000014aa416d4 != iVar2) {
      uVar9 = 1;
      if (iRam000000014aa41610 != 0) {
        uVar9 = -(uint)(iRam000000014aa415f8 != 0);
      }
      uVar6 = 2;
      if (iRam000000014aa41628 != 0) {
        uVar6 = uVar9;
      }
      uVar9 = 3;
      if (iRam000000014aa41640 != 0) {
        uVar9 = uVar6;
      }
      uVar6 = 4;
      if (iRam000000014aa41658 != 0) {
        uVar6 = uVar9;
      }
      uVar9 = 5;
      if (iRam000000014aa41670 != 0) {
        uVar9 = uVar6;
      }
      uVar6 = 6;
      if (iRam000000014aa41688 != 0) {
        uVar6 = uVar9;
      }
      uVar9 = 7;
      if (iRam000000014aa416a0 != 0) {
        uVar9 = uVar6;
      }
      uVar6 = 8;
      if (iRam000000014aa416b8 != 0) {
        uVar6 = uVar9;
      }
      uVar9 = 9;
      if (iRam000000014aa416d0 != 0) {
        uVar9 = uVar6;
      }
      if (uVar9 == 0xffffffff) {
        return;
      }
      if (9 < uRam000000014aa43ef8) {
        return;
      }
      lVar11 = (ulonglong)uVar9 * 0x18;
      *(undefined4 *)(lVar11 + 0x14aa415f8) = uVar3;
      *(int *)(lVar11 + 0x14aa415fc) = iVar2;
      *(uint *)(lVar11 + 0x14aa41600) = uVar15;
      uVar3 = _DAT_14abbef40;
      if (lVar10 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(undefined4 *)(lVar10 + 0x14);
      }
      *(undefined4 *)(lVar11 + 0x14aa41604) = uVar13;
      *(undefined2 *)(lVar11 + 0x14aa4160c) = 0;
      *(undefined4 *)(lVar11 + 0x14aa41608) = uVar3;
      if (uVar4 == 9) {
        return;
      }
      uRam000000014aa43ef8 = uVar4 + 1;
      return;
    }
    puVar8 = (undefined4 *)0x14aa416d0;
  }
  *puVar8 = uVar3;
  puVar8[1] = iVar2;
  puVar8[2] = uVar15;
  uVar3 = _DAT_14abbef40;
  if (lVar10 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined4 *)(lVar10 + 0x14);
  }
  puVar8[3] = uVar13;
  puVar8[4] = uVar3;
  return;
}

