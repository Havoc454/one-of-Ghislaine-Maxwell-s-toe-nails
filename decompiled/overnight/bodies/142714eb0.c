/* 142714eb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142714eb0(uint *param_1)

{
  uint uVar1;
  longlong *plVar2;
  undefined1 auVar3 [16];
  char cVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 uStack_1e7;
  undefined1 uStack_1df;
  uint uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_16c;
  longlong lStack_120;
  short sStack_116;
  GameString16 GStack_d8;
  undefined4 uStack_c8;
  undefined *puStack_40;
  
  uVar7 = *param_1;
  if (uVar7 == 0x1ffff) {
LAB_142714efb:
    lVar10 = 0;
  }
  else {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar7 & 0x1ffff) * 4);
    if (((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
       ((uVar1 & 0x7fe0000) != (uVar7 & 0xfffe0000))) goto LAB_142714efb;
    lVar10 = (ulonglong)((uVar7 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
  }
  uVar7 = param_1[1];
  if (uVar7 == 0x1ffff) {
    return;
  }
  uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar7 & 0x1ffff) * 4);
  if ((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) != 0) {
    return;
  }
  if ((uVar1 & 0x7fe0000) != (uVar7 & 0xfffe0000)) {
    return;
  }
  if (lVar10 == 0) {
    return;
  }
  lVar11 = (ulonglong)((uVar7 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
  if (lVar11 == 0) {
    return;
  }
  puStack_40 = &UNK_140fbcff7;
  cVar4 = FUN_144e238f0(*(undefined4 *)(lVar10 + 0x9c));
  if (cVar4 == '\0') {
    puStack_40 = &UNK_140fbd014;
    cVar4 = FUN_1400825f0(lVar10);
    if (cVar4 == '\0') {
      return;
    }
    puStack_40 = &UNK_140fbd7c1;
    FUN_140fbd7e0();
    cVar4 = FUN_1452e9040(uRam0000000147c320a4);
    if ((cVar4 != '\0') && (lVar8 = FUN_140fbd5d0(lVar10,1), lVar8 != 0)) {
      uStack_218 = *(undefined8 *)(lVar10 + 0x70);
      uStack_210 = *(undefined8 *)(lVar10 + 0x78);
      FUN_144dc3790(&uStack_218,auStack_1f8);
      FUN_144dc3790();
      auVar3 = vsubps_avx(auStack_1f8,auStack_208);
      auVar12._0_4_ = auVar3._0_4_ * auVar3._0_4_;
      auVar12._4_4_ = auVar3._4_4_ * auVar3._4_4_;
      auVar12._8_4_ = auVar3._8_4_ * auVar3._8_4_;
      auVar12._12_4_ = auVar3._12_4_ * auVar3._12_4_;
      auVar3 = vblendps_avx(auVar12,ZEXT816(0),8);
      auVar3 = vhaddps_avx(auVar3,auVar3);
      auVar3 = vhaddps_avx(auVar3,auVar3);
      if (auVar3._0_4_ <= fRam000000014a94b54c * fRam000000014a94b54c) {
        FUN_1407d1e30(auStack_1f8);
        uStack_16c = 1;
        uStack_1df = 1;
        plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar10 + 0x30) * 8 + 0x14abbe7c0);
        uVar7 = (uint)((ulonglong)(lVar10 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
        uStack_1c0 = (*(byte *)(lVar10 + 0x30) & 0x1f) << 0x11 | uVar7 |
                     (*(uint *)(plVar2[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
        plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar11 + 0x30) * 8 + 0x14abbe7c0);
        uVar7 = (uint)((ulonglong)(lVar11 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
        uStack_1bc = (*(byte *)(lVar11 + 0x30) & 0x1f) << 0x11 | uVar7 |
                     (*(uint *)(plVar2[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
        uStack_c8 = 0xd9bd9071;
        cVar4 = FUN_140fbd330(lVar8,auStack_1f8);
        if (cVar4 != '\0') {
          FUN_141774140(0x147c320a4,uRam000000014a94b350,uRam000000014a94b044);
        }
        ReleaseGameString(&GStack_d8);
        if ((sStack_116 != 0) && (lStack_120 != 0)) {
          FreeGameMemory();
        }
      }
    }
    return;
  }
  bVar5 = FUN_1452e9040(uRam0000000147c31ffc);
  lVar8 = FUN_144dd7540(*(undefined4 *)(lVar10 + 0x9c));
  if ((((lVar8 == 0) || (lVar8 = FUN_1453fb7b0(lVar8), lVar8 == 0)) ||
      (cVar4 = FUN_1452e9040(uRam0000000147c32000), cVar4 == '\0')) ||
     (cVar4 = FUN_142d49d70(), cVar4 == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = FUN_1452e9060(0x5c);
  }
  if ((bVar5 | bVar6) != 1) {
    return;
  }
  lVar8 = FUN_140fbd5d0(lVar10);
  FUN_1407d1e30(auStack_1f8);
  uStack_16c = 1;
  uStack_1df = 1;
  if (lVar8 == 0) {
    uStack_1c0 = 0x1ffff;
  }
  else {
    if (bVar6 == 0) {
      cVar4 = '\0';
    }
    else {
      plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar10 + 0x30) * 8 + 0x14abbe7c0);
      uVar7 = (uint)((ulonglong)(lVar10 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
      uStack_1c0 = (*(byte *)(lVar10 + 0x30) & 0x1f) << 0x11 | uVar7 |
                   (*(uint *)(plVar2[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
      plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar11 + 0x30) * 8 + 0x14abbe7c0);
      uVar7 = (uint)((ulonglong)(lVar11 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
      uStack_1bc = (*(byte *)(lVar11 + 0x30) & 0x1f) << 0x11 | uVar7 |
                   (*(uint *)(plVar2[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
      uStack_c8 = 0x2ce66d97;
      uStack_1e7 = 1;
      cVar4 = FUN_140fbd330(lVar8);
    }
    lVar9 = FUN_144dd7540(*(undefined4 *)(lVar11 + 0x9c));
    if (((lVar9 != 0) && ((*(longlong *)(lVar9 + 0x898) != 0 & *(byte *)(lVar9 + 0x10) >> 5) == 1))
       && (*(char *)(*(longlong *)(lVar9 + 0x898) + 0xfa) == '\x05')) {
      FUN_141774140(0x147c32104,uRam000000014a94b1d4,uRam000000014a94aef8);
    }
    if (cVar4 != '\0') goto code_r0x000140fbd129;
    plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar8 + 0x30) * 8 + 0x14abbe7c0);
    uVar7 = (uint)((ulonglong)(lVar8 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
    uStack_1c0 = (*(byte *)(lVar8 + 0x30) & 0x1f) << 0x11 | uVar7 |
                 (*(uint *)(plVar2[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
  }
  plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar11 + 0x30) * 8 + 0x14abbe7c0);
  uVar7 = (uint)((ulonglong)(lVar11 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
  uStack_1bc = (*(byte *)(lVar11 + 0x30) & 0x1f) << 0x11 | uVar7 |
               (*(uint *)(plVar2[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
  uStack_c8 = 0xe727b95b;
  cVar4 = FUN_140fbd330(lVar10,auStack_1f8);
code_r0x000140fbd129:
  if (cVar4 != '\0') {
    FUN_141774140(0x147c32000,uRam000000014a94b2ec,uRam000000014a94afec);
    FUN_141774140(0x147c31ffc,uRam000000014a94b3d8,uRam000000014a94b0b8);
  }
  ReleaseGameString(&GStack_d8);
  if ((sStack_116 != 0) && (lStack_120 != 0)) {
    FreeGameMemory();
  }
  return;
}

