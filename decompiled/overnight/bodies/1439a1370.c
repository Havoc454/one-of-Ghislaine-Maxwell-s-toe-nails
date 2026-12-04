/* 1439a1370 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1439a1370(longlong *param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong unaff_GS_OFFSET;
  bool bVar13;
  undefined8 in_stack_ffffffffffffff70;
  undefined8 ****ppppuVar14;
  undefined4 uVar15;
  undefined8 ****ppppuStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined4 uStack_5f;
  undefined3 uStack_5b;
  ulonglong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff70 >> 0x20);
  lVar7 = *param_1;
  uVar10 = *(ulonglong *)(lVar7 + 8) & 0xfffffffffffffff0;
  uVar9 = *(undefined4 *)(uVar10 + 0x9c);
  cVar2 = FUN_144e238f0(uVar9);
  bVar3 = 1;
  if (cVar2 == '\0') {
    lVar5 = FUN_144fdf400(uVar9);
    if (lVar5 != 0) {
      FUN_140dfcf70(lVar5,0x8b214d16);
    }
    bVar3 = 0;
    FUN_140d91ee0(uVar10,0x4f886830,0);
    uVar9 = *(undefined4 *)(uVar10 + 0x9c);
    lVar5 = FUN_144f02de0(uVar9);
    if (lVar5 != 0) {
      bVar3 = 0;
      lVar5 = FUN_144f02e30(lVar5);
      if (lVar5 != 0) {
        bVar3 = FUN_144e23ca0(*(undefined4 *)(lVar5 + 0xe80));
      }
    }
  }
  lVar5 = FUN_144ef6280(uVar9);
  if (lVar5 != 0) {
    *(uint *)(lVar5 + 0x1c) =
         (-(uint)(bVar3 ^ 1) ^ *(uint *)(lVar5 + 0x1c)) & 0x2000000 ^
         (*(uint *)(lVar5 + 0x1c) & 0xfeffffff | (uint)bVar3 << 0x18);
    *(uint *)(lVar5 + 0x10) = *(uint *)(lVar5 + 0x10) & 0xffff7fff | (uint)(bVar3 ^ 1) << 0xf;
    uVar9 = *(undefined4 *)(uVar10 + 0x9c);
  }
  lVar5 = FUN_144fa1860(uVar9);
  if (lVar5 != 0) {
    FUN_1411641b0(lVar5);
  }
  lVar5 = FUN_144da10f0();
  if (lVar5 == 0) goto code_r0x0001439a16ad;
  bVar13 = true;
  if (bVar3 != 0) {
    uVar4 = (uint)*(undefined8 *)(lVar5 + 400);
    if (((uVar4 >> 0x10 & 1) != 0) && (0 < (longlong)*(int *)(lVar5 + 0x188))) {
      lVar8 = 0;
      do {
        if (*(short *)(lVar5 + 0x122 + lVar8 * 4) == 0x10) goto code_r0x0001439a152f;
        lVar8 = lVar8 + 1;
      } while (*(int *)(lVar5 + 0x188) != lVar8);
    }
    if (((uVar4 >> 0x1c & 1) != 0) && (0 < (longlong)*(int *)(lVar5 + 0x188))) {
      lVar8 = 0;
      do {
        if (*(short *)(lVar5 + 0x122 + lVar8 * 4) == 0x9c) goto code_r0x0001439a152f;
        lVar8 = lVar8 + 1;
      } while (*(int *)(lVar5 + 0x188) != lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x650) + 0x48);
    if (lVar8 != 0) {
      bVar13 = (*(uint *)(lVar8 + 0xd0) & 0x7ff) != 0x10;
    }
  }
code_r0x0001439a1532:
  cVar2 = FUN_144e238f0();
  if (((cVar2 == '\0') && ((*(byte *)(lVar5 + 0x3c5) & 0x40) != 0)) &&
     (0 < (longlong)*(int *)(lVar5 + 0x3b8))) {
    lVar8 = 0;
    do {
      if (*(short *)(lVar5 + 0x352 + lVar8 * 4) == 0x1ae) goto code_r0x0001439a16ad;
      lVar8 = lVar8 + 1;
    } while (*(int *)(lVar5 + 0x3b8) != lVar8);
  }
  if (bVar13) {
    uVar6 = FUN_14044cb70(lVar5);
    uVar9 = *(undefined4 *)(uVar10 + 0x9c);
    cVar2 = FUN_14506d5a0(uVar9);
    if (cVar2 != '\0') {
      lVar8 = FUN_144e23bb0(uVar9);
      if ((lVar8 != 0) && ((*(byte *)(lVar8 + 0x10) & 3) != 0)) {
        lVar8 = FUN_144ef6280(uVar9);
        if (lVar8 != 0) {
          *(byte *)(lVar8 + 0x27) = *(byte *)(lVar8 + 0x27) | 4;
        }
        lVar8 = FUN_140871a00();
        if (lVar8 != 0) {
          if (*(int *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4) <
              iRam000000014ab767b8) {
            FUN_1455db8cc(0x14ab767b8);
            if (iRam000000014ab767b8 == -1) {
              uRam000000014ab767a0 = 0;
              FUN_1450e1440(0x14ab767a8,0);
              FUN_1455db934(0x14ab767b8);
            }
          }
          ppppuVar14 = &ppppuStack_70;
          uStack_40 = uRam000000014ab767b0;
          uStack_50 = uRam000000014ab767a0;
          uStack_48 = uRam000000014ab767a8;
          uStack_68 = 0;
          uStack_58 = uStack_58 & 0xffffff0000000000;
          uStack_60 = 0;
          uStack_5f = 0xff000000;
          uStack_5b = 0xffffff;
          uStack_38 = 0;
          ppppuStack_70 = ppppuVar14;
          FUN_1451eda70(ppppuVar14);
          InitObject_VTable_146216120_1416fc2c0(lVar8,5,uVar6,1,0x19b,ppppuVar14,1,0,0);
          uVar15 = (undefined4)((ulonglong)ppppuVar14 >> 0x20);
          FUN_140871790(*(undefined4 *)(uVar10 + 0x9c),lVar8);
          goto code_r0x0001439a16ad;
        }
      }
    }
    (**(code **)(**(longlong **)(lVar5 + 0x650) + 0x40))(*(longlong **)(lVar5 + 0x650),uVar6,5);
    (**(code **)(*(longlong *)(lVar5 + 0x640) + 0x28))(lVar5 + 0x640);
  }
code_r0x0001439a16ad:
  uVar9 = *(undefined4 *)(uVar10 + 0x9c);
  cVar2 = FUN_145000840(uVar9);
  if (cVar2 == '\0') {
    lVar5 = FUN_140651480(_DAT_14ab56e30,uVar10,0x11,0,1,CONCAT44(uVar15,5));
    if (lVar5 != 0) {
      uVar12 = lVar5 + 0x1fU & 0xfffffffffffffff0;
      if (*(code **)(lVar5 + 0x70) != (code *)0x0) {
        (**(code **)(lVar5 + 0x70))(uVar12);
      }
      if (uVar12 != 0) {
        *(ulonglong *)(uVar12 + 8) = uVar10;
      }
      *(code **)(lVar5 + 0x60) = FUN_1439a1930;
      *(code **)(lVar5 + 0x68) = FUN_1408d04c0;
      *(code **)(lVar5 + 0x70) = NoOp_140004380;
    }
  }
  else {
    uVar6 = FUN_1454dcdb0(uVar9);
    FUN_140a45400(uVar6,0x2c9c4e99);
  }
  *(undefined4 *)(lVar7 + 0x688) = 0;
  uVar9 = *(undefined4 *)(uVar10 + 0x9c);
  lVar7 = FUN_144eda820(uVar9);
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x58) = 0xd250cc3d;
    uVar9 = *(undefined4 *)(uVar10 + 0x9c);
  }
  lVar7 = FUN_1450e1520(uVar9);
  if (lVar7 != 0) {
    ppppuStack_70 = (undefined8 ****)0x300000002;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_60 = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_5f = 1;
    FUN_141137480(lVar7);
    uVar9 = *(undefined4 *)(uVar10 + 0x9c);
  }
  lVar7 = FUN_144f3a1d0(uVar9);
  if (lVar7 != 0) {
    FUN_14082f130(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x740),lVar7);
    FUN_14082f130(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x730),lVar7);
    uVar9 = *(undefined4 *)(uVar10 + 0x9c);
  }
  lVar7 = FUN_1450e1520(uVar9);
  if ((lVar7 != 0) && (uVar4 = *(uint *)(lVar7 + 0x17c), (ulonglong)uVar4 != 0)) {
    lVar7 = *(longlong *)(lVar7 + 0x180);
    lVar5 = 0;
    do {
      uVar1 = *(uint *)(*(longlong *)(lVar7 + lVar5) + 0x18);
      if (uVar1 != 0x1ffff) {
        uVar11 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
        if ((((~uVar11 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
            (uVar11 = uVar11 & 0x7fe0000, uVar11 == (uVar1 & 0xfffe0000))) &&
           (lVar8 = *_DAT_14abbe2e8, lVar8 != 0)) {
          lVar8 = FUN_14523f870(*(undefined4 *)
                                 (lVar8 + 0x9c +
                                 (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1])),lVar8,
                                uVar11,0);
          if (lVar8 != 0) {
            cVar2 = FUN_1450e1330(*(undefined8 *)(lVar8 + 0x28),0xbd);
            if (cVar2 != '\0') {
              lVar8 = FUN_145050850(*(undefined4 *)(lVar8 + 0x754),*(undefined8 *)(lVar8 + 0x758),
                                    0xa370096);
              if (lVar8 != 0) {
                FUN_1400b1030(lVar8,1);
              }
            }
          }
        }
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar4 * 8 != lVar5);
  }
  return;
code_r0x0001439a152f:
  bVar13 = false;
  goto code_r0x0001439a1532;
}

