/* 1439b0e50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1439b0e50(longlong *param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  uint uStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  uint *puStack_1c8;
  code *pcStack_1c0;
  code *pcStack_1b8;
  code *pcStack_1b0;
  uint *puStack_1a8;
  code *pcStack_1a0;
  code *pcStack_198;
  code *pcStack_190;
  uint *puStack_188;
  code *pcStack_180;
  code *pcStack_178;
  code *pcStack_170;
  uint *puStack_168;
  code *pcStack_160;
  code *pcStack_158;
  code *pcStack_150;
  uint auStack_148 [2];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  uint auStack_128 [2];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  uint auStack_108 [2];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  uint uStack_90;
  byte bStack_57;
  
  lVar7 = *param_1;
  uVar11 = (ulonglong)(int)param_1[1];
  lVar10 = 0x14ab6c948;
  if ((-1 < (longlong)uVar11) && ((0x60fUL >> (uVar11 & 0x3f) & 1) != 0)) {
    lVar10 = lVar7 + 0x88 + (longlong)*(int *)(&UNK_14670ec90 + uVar11 * 4) * 0x28;
  }
  uVar11 = *(ulonglong *)(lVar10 + 8);
  if ((uVar11 != 0) && (*(int *)(uVar11 + 0x40) != -1)) {
    return uVar11;
  }
  lVar10 = FUN_140ae0ae0();
  if (lVar10 == 0) {
    return 0;
  }
  puVar4 = *(undefined8 **)(lVar10 + 8);
  if (puVar4 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  lVar10 = FUN_140830a50(*(undefined8 *)(*(longlong *)(lVar7 + 0x58) + 8));
  uVar6 = *(uint *)(puVar4 + 8);
  if (uVar6 == 0xffffffff) {
    uVar6 = *(uint *)(puVar4 + 3);
    if (uVar6 != 0x1ffff) {
      uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
      if ((((~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
          ((uVar2 & 0x7fe0000) == (uVar6 & 0xfffe0000))) &&
         (uVar6 = 0xffffffff, *_DAT_14abbe2e8 != 0)) goto code_r0x00014170c1e3;
    }
    uStack_1e8 = *puVar4;
    uStack_1e0 = puVar4[1];
    uVar3 = *(undefined4 *)(puVar4 + 2);
    uStack_1d8 = uVar3;
    lVar7 = FUN_1450ab0d0(*(undefined4 *)(lVar10 + 0x9c));
    uVar6 = 0xffffffff;
    if (lVar7 != 0) {
      lVar8 = FUN_141138160(&uStack_1e8,*(undefined8 *)(lVar7 + 0x10));
      if (lVar8 == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = 0xffffffff;
        if (*(char *)((longlong)puVar4 + 0x44) == '\0') {
          FUN_14068de80(&uStack_e8,0x3fffff,4);
          plVar5 = *(longlong **)((ulonglong)*(byte *)(lVar10 + 0x30) * 8 + 0x14abbe7c0);
          uVar6 = (uint)((ulonglong)(lVar10 - *plVar5) / (ulonglong)*(uint *)(plVar5 + 1)) & 0x1ffff
          ;
          uStack_90 = (*(byte *)(lVar10 + 0x30) & 0x1f) << 0x11 | uVar6 |
                      (*(uint *)(plVar5[5] + (ulonglong)uVar6 * 4) & 0x7fe0000) << 5;
          uStack_e8 = *(undefined8 *)(lVar10 + 0x40);
          uStack_e0 = *(undefined8 *)(lVar10 + 0x48);
          uStack_d8 = *(undefined8 *)(lVar10 + 0x50);
          uStack_d0 = *(undefined8 *)(lVar10 + 0x58);
          uStack_c8 = *(undefined8 *)(lVar10 + 0x60);
          uStack_c0 = *(undefined8 *)(lVar10 + 0x68);
          auVar1 = *(undefined1 (*) [16])(lVar10 + 0x70);
          auVar12 = vpunpckhwd_avx(auVar1,auVar1);
          auVar12 = vpsrad_avx(auVar12,0x10);
          auVar12 = vcvtdq2ps_avx(auVar12);
          auVar12 = vshufpd_avx(auVar12,auVar12,3);
          fStack_b8 = auVar12._0_4_ * 32.0 + auVar1._0_4_;
          fStack_b4 = auVar12._4_4_ * 32.0 + auVar1._4_4_;
          fStack_b0 = auVar12._8_4_ * 0.0 + auVar1._8_4_;
          fStack_ac = auVar12._12_4_ * 0.0 + auVar1._12_4_;
          bStack_57 = bStack_57 | 3;
          uStack_1ec = (uint)((ulonglong)(lVar10 - *_DAT_14abb6918) /
                             (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
          uStack_1ec = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_1ec * 4) & 0xfffe0000 |
                       uStack_1ec;
          uStack_100 = uStack_1e8;
          uStack_f8 = uStack_1e0;
          uStack_120 = uStack_1e8;
          uStack_118 = uStack_1e0;
          uStack_140 = uStack_1e8;
          uStack_138 = uStack_1e0;
          auStack_148[0] = uStack_1ec;
          uStack_130 = uVar3;
          auStack_128[0] = uStack_1ec;
          uStack_110 = uVar3;
          auStack_108[0] = uStack_1ec;
          uStack_f0 = uVar3;
          uVar9 = FUN_141f888b0(&uStack_1e8,lVar7);
          FUN_14120d460(&uStack_e8,uVar9);
          pcStack_160 = FUN_142564db0;
          pcStack_158 = FUN_1413b41f0;
          pcStack_150 = NoOp_140004380;
          pcStack_180 = FUN_142564e40;
          pcStack_178 = FUN_142564eb0;
          pcStack_170 = NoOp_140004380;
          pcStack_1a0 = FUN_142564ed0;
          pcStack_198 = FUN_142564eb0;
          pcStack_190 = NoOp_140004380;
          pcStack_1c0 = FUN_142564f90;
          pcStack_1b8 = FUN_142564eb0;
          pcStack_1b0 = NoOp_140004380;
          puStack_1c8 = auStack_108;
          puStack_1a8 = auStack_128;
          puStack_188 = auStack_148;
          puStack_168 = &uStack_1ec;
          uVar6 = FUN_141276fa0(&uStack_e8,&puStack_1c8,&puStack_1a8,&puStack_188,&puStack_168);
          FUN_1412e02e0(puVar4,uVar6);
        }
      }
    }
  }
code_r0x00014170c1e3:
  return (ulonglong)uVar6;
}

