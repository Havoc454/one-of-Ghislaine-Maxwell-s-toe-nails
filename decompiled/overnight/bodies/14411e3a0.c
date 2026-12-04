/* 14411e3a0 | Ghidra decompilation */

void FUN_14411e3a0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  byte *pbVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 auStackX_8 [2];
  undefined8 auStackX_10 [3];
  undefined1 uStack0000000000000150;
  undefined1 uStack0000000000000154;
  undefined1 uStack0000000000000160;
  undefined *puStack_48;
  
  uVar2 = *(undefined4 *)(*param_1 + 0x9c);
  lVar12 = FUN_144dd1230();
  if ((lVar12 == 0) || (lVar13 = FUN_144e98ba0(uVar2), lVar13 == 0)) {
    return;
  }
  uVar15 = *(ulonglong *)(lVar13 + 8) & 0xfffffffffffffff0;
  cVar8 = FUN_1453f84b0(uVar15,lVar12);
  if (cVar8 == '\0') {
    return;
  }
  uVar16 = CONCAT71((int7)((ulonglong)param_3 >> 8),(~*(byte *)(lVar13 + 0x10) & 0x18) == 0);
  pbVar14 = (byte *)(lVar13 + 0x30);
  puStack_48 = &UNK_14084ed56;
  lVar12 = FUN_145647140(uVar15,pbVar14,uVar16);
  lVar12 = -lVar12;
  bVar7 = *pbVar14;
  if ((bVar7 & 8) != 0) {
    *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084efcf;
    FUN_142e71fe0(uVar15,pbVar14);
    bVar7 = *pbVar14;
  }
  if ((bVar7 & 0x20) == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(uVar15 + 0x9c);
  *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084ed81;
  cVar8 = FUN_144dd11b0(uVar2);
  if (cVar8 != '\0') {
    return;
  }
  uVar1 = *(undefined1 *)(uVar15 + 0x30);
  *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084ed94;
  cVar8 = FUN_14084efe0(uVar1,pbVar14);
  if (cVar8 == '\0') {
code_r0x00014084ed9c:
    bVar6 = false;
  }
  else {
    lVar13 = *(longlong *)(pbVar14 + 0x70);
    auVar4 = vcmpps_avx(ZEXT416(0),*(undefined1 (*) [16])(lVar13 + 0x50),0);
    uVar9 = vmovmskps_avx(auVar4);
    if ((~(byte)uVar9 & 7) == 0) {
      auVar4 = vcmpps_avx(ZEXT416(0),*(undefined1 (*) [16])(lVar13 + 0x60),0);
      uVar9 = vmovmskps_avx(auVar4);
      if ((~(byte)uVar9 & 7) == 0) goto code_r0x00014084ed9c;
    }
    *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084eea6;
    lVar11 = FUN_1450bb780(uVar2);
    bVar6 = true;
    if (lVar11 != 0) {
      uVar10 = *(undefined8 *)(lVar13 + 0x58);
      *(undefined8 *)((longlong)auStackX_10 + lVar12 + 0x10) = *(undefined8 *)(lVar13 + 0x50);
      *(undefined8 *)((longlong)auStackX_10 + lVar12 + 0x18) = uVar10;
      uVar10 = *(undefined8 *)(lVar11 + 8);
      *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084eed0;
      FUN_14084f010(uVar10);
      uVar10 = *(undefined8 *)(lVar11 + 8);
      uVar5 = *(undefined8 *)(*(longlong *)(pbVar14 + 0x70) + 0x68);
      *(undefined8 *)((longlong)auStackX_10 + lVar12) =
           *(undefined8 *)(*(longlong *)(pbVar14 + 0x70) + 0x60);
      *(undefined8 *)((longlong)auStackX_10 + lVar12 + 8) = uVar5;
      *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084eeeb;
      FUN_14084f1f0(uVar10);
    }
  }
  lVar13 = (longlong)auStackX_10 + lVar12 + 0x40;
  *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084edae;
  FUN_144f414d0(lVar13);
  uVar2 = *(undefined4 *)(uVar15 + 0x9c);
  lVar11 = *(longlong *)(uVar15 + 0x38);
  *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084edbd;
  uVar10 = FUN_144dd1230(uVar2);
  *(longlong *)((longlong)auStackX_10 + lVar12 + -0x30) = lVar13;
  lVar13 = (longlong)register0x00000020 + lVar12 + 0x6170;
  *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084eddb;
  FUN_14084f370(lVar13,lVar11,uVar10,pbVar14);
  if (*(char *)(lVar11 + 0x156) == '\x01') {
    uVar10 = *(undefined8 *)(uVar15 + 0x38);
    *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084edf1;
    FUN_14084f900(uVar10,pbVar14);
    uVar2 = *(undefined4 *)(pbVar14 + 0x3c);
    *(undefined8 *)((longlong)auStackX_10 + lVar12 + 0x30) = *(undefined8 *)(pbVar14 + 0x40);
    *(undefined4 *)((longlong)auStackX_10 + lVar12 + 0x38) = uVar2;
    uVar10 = *(undefined8 *)(pbVar14 + 0x30);
    uVar2 = *(undefined4 *)(pbVar14 + 0x2c);
    *(longlong *)((longlong)auStackX_10 + lVar12 + -0x28) = lVar13;
    *(byte **)((longlong)auStackX_10 + lVar12 + -0x30) = pbVar14;
    *(undefined8 *)((longlong)auStackX_10 + lVar12 + 0x20) = uVar10;
    *(undefined4 *)((longlong)auStackX_10 + lVar12 + 0x28) = uVar2;
    *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084ee2e;
    FUN_140850140(uVar16 & 0xffffffff,lVar11);
  }
  if (bVar6) {
    *(byte *)(lVar11 + 0x1f) = *(byte *)(lVar11 + 0x1f) | 0x20;
  }
  *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084ee3f;
  lVar11 = FUN_144e258f0(uVar15);
  if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0x170) != 0)) {
    *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084ee56;
    lVar11 = FUN_144e258f0(uVar15);
    if ((*(longlong *)(lVar11 + 0x170) != 0) &&
       (lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x170) + 0x450), lVar11 != 0)) {
      do {
        lVar3 = *(longlong *)(lVar11 + 0x100);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x156) == '\x01')) {
          *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x3160) = 0x100;
          *(undefined8 *)(&uStack0000000000000150 + lVar12) = 0x100;
          *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084ef5f;
          FUN_1456dca40(lVar3,(longlong)register0x00000020 + lVar12 + 0x3160,
                        &uStack0000000000000150 + lVar12);
          uVar2 = *(undefined4 *)((longlong)register0x00000020 + lVar12 + 0x3164);
          uVar9 = *(undefined4 *)(&uStack0000000000000154 + lVar12);
          *(longlong *)((longlong)auStackX_10 + lVar12 + -0x28) = lVar13;
          *(undefined8 *)((longlong)auStackX_10 + lVar12 + -0x30) = 0;
          *(undefined1 **)((longlong)auStackX_8 + lVar12 + -8) = &uStack0000000000000160 + lVar12;
          *(longlong *)((longlong)auStackX_10 + lVar12 + -0x20) =
               (longlong)register0x00000020 + lVar12 + 0x3170;
          *(undefined4 *)((longlong)auStackX_10 + lVar12 + -0x18) = uVar2;
          *(undefined4 *)((longlong)auStackX_8 + lVar12) = uVar9;
          *(undefined **)((longlong)auStackX_10 + lVar12 + -0x58) = &UNK_14084efaf;
          FUN_140850140(uVar16 & 0xffffffff,lVar3,(longlong)auStackX_10 + lVar12 + -0x20,
                        (longlong)auStackX_8 + lVar12 + -8);
        }
        lVar11 = *(longlong *)(lVar11 + 0x438);
      } while (lVar11 != 0);
    }
  }
  return;
}

