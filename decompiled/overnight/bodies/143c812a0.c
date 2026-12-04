/* 143c812a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143c812a0(ulonglong *param_1)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ushort uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ushort *puVar10;
  undefined8 ***pppuVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  undefined8 **ppuStack_d8;
  undefined8 **ppuStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 **ppuStack_a8;
  undefined8 **ppuStack_a0;
  undefined8 ****ppppuStack_98;
  code *pcStack_90;
  code *pcStack_88;
  code *pcStack_80;
  undefined8 ****ppppuStack_78;
  code *pcStack_70;
  undefined8 **ppuStack_68;
  undefined8 **ppuStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined *puStack_40;
  undefined8 **ppuStack_38;
  undefined8 **ppuStack_30;
  
  fVar17 = *(float *)((longlong)param_1 + 0xc);
  fVar16 = *(float *)(param_1 + 1);
  uVar6 = *param_1;
  uVar4 = *(uint *)(uVar6 + 0x10);
  if ((uVar4 & 1) != 0) {
    if ((*(float *)(uVar6 + 0x34) == fVar16) && (!NAN(*(float *)(uVar6 + 0x34)) && !NAN(fVar16))) {
      return uVar6;
    }
  }
  ppuStack_60 = (undefined8 **)&UNK_142968bee;
  uVar13 = FUN_14522cf70(uVar6);
  *(undefined4 *)(uVar6 + 0x40) = uVar13;
  *(float *)(uVar6 + 0x38) = (float)_DAT_14abbef40 * 0.001;
  *(float *)(uVar6 + 0x3c) = fVar17;
  *(float *)(uVar6 + 0x44) = fVar16;
  *(undefined1 *)(uVar6 + 0x48) = 0;
  *(uint *)(uVar6 + 0x10) = uVar4 | 1;
  if ((fVar17 == 0.0) && (!NAN(fVar17))) {
    *(float *)(uVar6 + 0x34) = fVar16;
    pppuVar11 = (undefined8 ***)(*(ulonglong *)(uVar6 + 8) & 0xfffffffffffffff0);
    lVar8 = FUN_1450f21c0(*(undefined4 *)((longlong)pppuVar11 + 0x9c));
    if ((lVar8 == 0) ||
       (uVar9 = FUN_144ead4e0(*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x28)),
       (char)uVar9 == '\0')) {
      uVar14 = FUN_14522cf70(uVar6);
      ppuStack_d8 = pppuVar11[8];
      ppuStack_d0 = pppuVar11[9];
      ppuStack_a8 = pppuVar11[0xe];
      ppuStack_a0 = pppuVar11[0xf];
      fVar17 = (float)uVar14 + -1.0;
      auVar15._4_4_ = fVar17;
      auVar15._0_4_ = fVar17;
      auVar15._8_4_ = fVar17;
      auVar15._12_4_ = fVar17;
      auStack_c8 = vblendps_avx(auVar15,*(undefined1 (*) [16])(pppuVar11 + 10),7);
      auStack_b8 = vblendps_avx(auVar15,*(undefined1 (*) [16])(pppuVar11 + 0xc),7);
      FUN_14506e300(pppuVar11,&ppuStack_d8,0,0,0);
      lVar8 = FUN_144e63d10(*(undefined4 *)((longlong)pppuVar11 + 0x9c));
      if (lVar8 != 0) {
        FUN_140dd2000(lVar8,uVar14,0);
      }
      ppppuStack_98 = &ppppuStack_78;
      pcStack_90 = FUN_142968a80;
      pcStack_88 = FUN_1424eb140;
      pcStack_80 = NoOp_140004380;
      ppuStack_68 = ppuStack_d8;
      ppuStack_60 = ppuStack_d0;
      uStack_58 = auStack_c8._0_8_;
      uStack_50 = auStack_c8._8_8_;
      uStack_48 = auStack_b8._0_8_;
      puStack_40 = (undefined *)auStack_b8._8_8_;
      ppuStack_38 = ppuStack_a8;
      ppuStack_30 = ppuStack_a0;
      ppppuStack_78 = (undefined8 ****)pppuVar11;
      FUN_1402e5b80(0x11,&ppppuStack_98);
      pcStack_70 = FUN_142968b70;
      ppuStack_68 = (undefined8 **)FUN_1401167b0;
      ppuStack_60 = (undefined8 **)NoOp_140004380;
      ppppuStack_98 = (undefined8 ****)pppuVar11;
      ppppuStack_78 = &ppppuStack_98;
      uVar9 = FUN_1402e5b80(4,&ppppuStack_78);
    }
    return uVar9;
  }
  lVar5 = *(longlong *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x4a0);
  lVar8 = *_DAT_1499ab130;
  uVar4 = *(uint *)(_DAT_1499ab130 + 1);
  puStack_40 = &UNK_140054d67;
  uVar7 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar4 >> 8),3));
  *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar7 * 6) =
       (short)((uVar6 - lVar8) / (ulonglong)uVar4);
  puVar10 = (ushort *)(lVar5 + 0x186);
  do {
    while (*puVar10 == 0xffff) {
      LOCK();
      uVar3 = *puVar10;
      if (uVar3 == 0xffff) {
        *puVar10 = uVar7;
      }
      UNLOCK();
      if (uVar3 == 0xffff) {
        puVar10 = (ushort *)(lVar5 + 0x184);
        goto code_r0x000140054dbc;
      }
    }
    puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar10 * 6);
    LOCK();
    bVar12 = *puVar1 == 0xfffe;
    if (bVar12) {
      *puVar1 = uVar7;
    }
    UNLOCK();
  } while (!bVar12);
code_r0x000140054dbc:
  LOCK();
  *puVar10 = uVar7;
  UNLOCK();
  LOCK();
  bVar2 = *(byte *)(lVar5 + 0x188);
  *(byte *)(lVar5 + 0x188) = 1;
  UNLOCK();
  return (ulonglong)bVar2;
}

