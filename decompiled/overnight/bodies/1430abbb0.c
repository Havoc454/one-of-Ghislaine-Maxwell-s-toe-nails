/* 1430abbb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430abbb0(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  char cVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auVar10 [16];
  uint uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 uStack_f8;
  byte bStack_a7;
  uint *puStack_98;
  code *pcStack_90;
  code *pcStack_88;
  code *pcStack_80;
  uint *puStack_78;
  code *pcStack_70;
  code *pcStack_68;
  code *pcStack_60;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar5 = *(undefined8 *)(param_2 + 8);
  lVar6 = *(longlong *)(param_1 + 0x10);
  if (lVar6 != 0) {
    cVar8 = FUN_1420012e0(uVar5);
    if (cVar8 == '\0') {
      cVar8 = FUN_142001310(uVar5);
      if (cVar8 != '\0') {
        uVar3 = *(uint *)(param_1 + 0x380);
        if ((((uVar3 != 0x1ffff) &&
             (uVar4 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4),
             (~uVar4 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0)) &&
            ((uVar4 & 0x7fe0000) == (uVar3 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
          uStack_30 = CONCAT44(uVar3,(undefined4)uStack_30);
          pcStack_60 = (code *)&UNK_1430aead2;
          FUN_1402e5b80(4);
          *(undefined4 *)(param_1 + 0x380) = 0x1ffff;
        }
        return;
      }
    }
    else {
      lVar9 = FUN_141667fe0(param_1,0);
      if ((lVar9 != 0) && (puVar7 = *(undefined8 **)(lVar9 + 0x38), puVar7 != (undefined8 *)0x0)) {
        lVar9 = FUN_140890620(*(undefined4 *)(lVar6 + 0x9c));
        uVar2 = *(undefined4 *)(puVar7 + 1);
        if (lVar9 != 0) {
          uStack_130 = uStack_130 & 0xffffffff00000000;
          uStack_138 = 0;
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
            uStack_130._0_4_ = 0;
          }
          uStack_130 = CONCAT44(0x1ffff,(undefined4)uStack_130);
          cVar8 = FUN_14133e5b0(lVar9,uVar2,2);
          if (cVar8 == '\0') {
            return;
          }
        }
        FUN_14086e840(&uStack_138,*puVar7,2);
        uStack_f8 = 2;
        uStack_138 = *(undefined8 *)(lVar6 + 0x40);
        uStack_130 = *(undefined8 *)(lVar6 + 0x48);
        uStack_128 = *(undefined8 *)(lVar6 + 0x50);
        uStack_120 = *(undefined8 *)(lVar6 + 0x58);
        uStack_118 = *(undefined8 *)(lVar6 + 0x60);
        uStack_110 = *(undefined8 *)(lVar6 + 0x68);
        auVar1 = *(undefined1 (*) [16])(lVar6 + 0x70);
        auVar10 = vpunpckhwd_avx(auVar1,auVar1);
        auVar10 = vpsrad_avx(auVar10,0x10);
        auVar10 = vcvtdq2ps_avx(auVar10);
        auVar10 = vshufpd_avx(auVar10,auVar10,3);
        fStack_108 = auVar10._0_4_ * 32.0 + auVar1._0_4_;
        fStack_104 = auVar10._4_4_ * 32.0 + auVar1._4_4_;
        fStack_100 = auVar10._8_4_ * 0.0 + auVar1._8_4_;
        fStack_fc = auVar10._12_4_ * 0.0 + auVar1._12_4_;
        bStack_a7 = bStack_a7 | 1;
        uStack_48 = puVar7[2];
        uStack_40 = puVar7[3];
        uStack_38 = puVar7[4];
        uStack_30 = puVar7[5];
        uStack_180 = (uint)((ulonglong)(lVar6 - *_DAT_14abb6918) /
                           (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        puStack_98 = &uStack_58;
        uStack_180 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_180 * 4) & 0xfffe0000 |
                     uStack_180;
        uStack_58 = (uint)((ulonglong)(param_1 - *plRam000000014ab56668) /
                          (ulonglong)*(uint *)(plRam000000014ab56668 + 1)) & 0x1ffff;
        puStack_78 = &uStack_180;
        uStack_58 = *(uint *)(plRam000000014ab56668[5] + (ulonglong)uStack_58 * 4) & 0xfffe0000 |
                    uStack_58;
        pcStack_70 = FUN_1430ae570;
        pcStack_68 = FUN_14236c450;
        auStack_178 = ZEXT832(0);
        pcStack_60 = NoOp_140004380;
        pcStack_90 = FUN_1430ae600;
        pcStack_88 = FUN_1425356c0;
        pcStack_80 = NoOp_140004380;
        uStack_17c = uVar2;
        auStack_158 = auStack_178;
        uStack_54 = uStack_180;
        uStack_50 = uVar2;
        FUN_141276fa0(&uStack_138,&puStack_98,&puStack_78,auStack_178,auStack_158);
      }
    }
  }
  return;
}

