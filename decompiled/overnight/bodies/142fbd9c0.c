/* 142fbd9c0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014595ede2) */
/* WARNING: Removing unreachable block (ram,0x000142f85e64) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142fbd9c0(longlong param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  uint *puStack_f8;
  code *pcStack_f0;
  code *pcStack_e8;
  code *pcStack_e0;
  uint *puStack_d8;
  code *pcStack_d0;
  code *pcStack_c8;
  code *pcStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  char cStack_78;
  undefined *puStack_40;
  byte bStack_27;
  
  puStack_40 = &UNK_14595edc0;
  cVar2 = FUN_14595ee00();
  if (cVar2 != '\0') {
    puStack_40 = &UNK_14595edd3;
    lVar3 = FUN_14134d000();
    if ((lVar3 != 0) && (*(char *)(lVar3 + 0x30) == '\x04')) {
      cVar2 = FUN_142f85fe0();
      if ((cVar2 != '\0') &&
         ((*(uint *)(*(longlong *)(lVar3 + 0x20) + 0x5c) & 0x3fffff) != 0x3fffff)) {
        if (param_1 != 0) {
          *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) | 1;
        }
        FUN_14068de80(&uStack_b8,0x3fffff,4);
        cStack_78 = (*(longlong *)(lVar3 + 0xe0) == 0) + '\x01';
        uStack_b8 = *(undefined8 *)(lVar3 + 0x40);
        uStack_b0 = *(undefined8 *)(lVar3 + 0x48);
        uStack_a8 = *(undefined8 *)(lVar3 + 0x50);
        uStack_a0 = *(undefined8 *)(lVar3 + 0x58);
        uStack_98 = *(undefined8 *)(lVar3 + 0x60);
        uStack_90 = *(undefined8 *)(lVar3 + 0x68);
        auVar1 = *(undefined1 (*) [16])(lVar3 + 0x70);
        auVar4 = vpunpckhwd_avx(auVar1,auVar1);
        auVar4 = vpsrad_avx(auVar4,0x10);
        auVar4 = vcvtdq2ps_avx(auVar4);
        auVar4 = vshufpd_avx(auVar4,auVar4,3);
        fStack_88 = auVar4._0_4_ * 32.0 + auVar1._0_4_;
        fStack_84 = auVar4._4_4_ * 32.0 + auVar1._4_4_;
        fStack_80 = auVar4._8_4_ * 0.0 + auVar1._8_4_;
        fStack_7c = auVar4._12_4_ * 0.0 + auVar1._12_4_;
        bStack_27 = bStack_27 | 1;
        uStack_140 = (uint)((ulonglong)(lVar3 - *_DAT_14abbe2e8) /
                           (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)) & 0x1ffff;
        uStack_140 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uStack_140 * 4) & 0xfffe0000 |
                     uStack_140;
        if (param_1 == 0) {
          uStack_144 = 0x1ffff;
        }
        else {
          uStack_144 = (uint)((ulonglong)(param_1 - *_DAT_1499a9fe0) /
                             (ulonglong)*(uint *)(_DAT_1499a9fe0 + 1)) & 0x1ffff;
          uStack_144 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)uStack_144 * 4) & 0xfffe0000 |
                       uStack_144;
        }
        puStack_f8 = &uStack_140;
        puStack_d8 = &uStack_144;
        auStack_138 = ZEXT832(0);
        pcStack_d0 = FUN_142f86070;
        pcStack_c8 = FUN_1413b41f0;
        pcStack_c0 = NoOp_140004380;
        pcStack_f0 = FUN_142f860d0;
        pcStack_e8 = FUN_14236c450;
        pcStack_e0 = NoOp_140004380;
        uStack_13c = uStack_144;
        auStack_118 = auStack_138;
        FUN_141276fa0(&uStack_b8);
      }
      return;
    }
  }
  return;
}

