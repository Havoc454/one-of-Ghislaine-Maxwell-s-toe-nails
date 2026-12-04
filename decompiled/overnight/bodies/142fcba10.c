/* 142fcba10 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142fad665) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142fcba10(uint *param_1)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong *plVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong *plVar21;
  byte bVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  byte bVar26;
  ulonglong uVar27;
  bool bVar28;
  int aiStack_540 [2];
  undefined4 uStack_538;
  undefined1 uStack_534;
  undefined2 uStack_533;
  undefined4 uStack_531;
  undefined1 uStack_52d;
  undefined1 uStack_52c;
  undefined1 auStack_528 [16];
  undefined8 uStack_518;
  undefined8 uStack_510;
  int iStack_504;
  longlong lStack_500;
  longlong lStack_4f8;
  longlong lStack_4f0;
  longlong lStack_4e8;
  longlong lStack_4e0;
  undefined8 uStack_4d0;
  undefined1 *puStack_4c8;
  undefined1 auStack_4c0 [144];
  int iStack_430;
  undefined4 uStack_42c;
  undefined1 uStack_428;
  byte bStack_427;
  undefined2 uStack_426;
  undefined1 uStack_424;
  undefined2 uStack_423;
  undefined4 uStack_421;
  undefined2 uStack_41d;
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 auStack_400 [36];
  undefined8 auStack_2e0 [5];
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [288];
  undefined8 auStack_190 [5];
  uint uStack_168;
  uint uStack_164;
  undefined1 auStack_160 [288];
  
  uVar19 = *param_1;
  if (uVar19 == 0x1ffff) {
    return;
  }
  uVar24 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar19 & 0x1ffff) * 4);
  if (0x1ffff < (uVar19 ^ uVar24)) {
    return;
  }
  if ((uVar24 & *(uint *)(_DAT_1499a9fe0 + 6)) != *(uint *)(_DAT_1499a9fe0 + 6)) {
    return;
  }
  if (*_DAT_1499a9fe0 == 0) {
    return;
  }
  plVar21 = (longlong *)(*_DAT_1499a9fe0 + (ulonglong)((uVar19 & 0x1ffff) * (int)_DAT_1499a9fe0[1]))
  ;
  lVar11 = FUN_1412eaae0(plVar21[0x10]);
  if ((lVar11 != 0) && ((*(byte *)(lVar11 + 0x139) & 2) != 0)) {
    return;
  }
  cVar3 = FUN_14134cb70(plVar21);
  if (cVar3 == '\0') {
    FUN_1412ea550(plVar21,&lStack_4f8,&lStack_4f0);
  }
  else {
    FUN_142fada80();
  }
  if (lStack_4f0 == 0 || lStack_4f8 == 0) {
    return;
  }
  if ((*(byte *)(plVar21 + 2) & 1) == 0) {
    lVar11 = FUN_14134d000(plVar21);
  }
  else {
    lVar11 = plVar21[5];
  }
  if (lVar11 == 0) {
    return;
  }
  if (*(char *)(lVar11 + 0x30) != '\x03') {
    return;
  }
  uVar8 = *(undefined4 *)(lVar11 + 0x9c);
  lVar12 = FUN_1451cada0(uVar8);
  lVar13 = FUN_1450e1520(uVar8);
  if (lVar13 == 0 || lVar12 == 0) {
    return;
  }
  uVar4 = (**(code **)(*plVar21 + 0x290))(plVar21,lStack_4f0);
  uVar5 = (**(code **)(*plVar21 + 0x298))(plVar21);
  puStack_4c8 = auStack_4c0;
  uStack_4d0 = 0x12;
  uStack_510 = FUN_14182ceb0(plVar21[5],plVar21[0x10]);
  uVar14 = (**(code **)(*plVar21 + 0x50))(plVar21);
  uVar19 = *(uint *)(plVar21 + 2);
  if ((uVar19 & 1) == 0) {
    lVar15 = plVar21[5];
  }
  else {
    lVar15 = FUN_14134d000(plVar21);
  }
  lVar17 = lStack_4f0;
  iVar7 = FUN_14182d400(lStack_4f8,lStack_4f0,lVar11,lVar15,(byte)uVar19 & 1,uVar4,uVar5,&uStack_4d0
                        ,uVar14,plVar21 + 0x51c,uStack_510);
  if (uStack_4d0._4_4_ == 0) {
    cVar3 = FUN_14182cff0(lStack_4f0 + 0x90,
                          CONCAT71((int7)((ulonglong)lVar17 >> 8),(char)plVar21[2]) &
                          0xffffffffffffff01);
    bVar26 = 1;
    if ((iVar7 == 0) && (cVar3 != '\0')) {
      bVar26 = (*(byte *)(lStack_4f0 + 0x130) & 4) >> 2;
    }
  }
  else {
    bVar26 = 0;
  }
  if (((*(byte *)(plVar21 + 3) & 8) != 0) &&
     (FUN_14187e560(*(undefined4 *)(lVar11 + 0x9c)), bVar26 != 0)) goto code_r0x000142fad608;
  (**(code **)(*plVar21 + 0x280))(plVar21,&lStack_4e8);
  if ((lStack_4e8 != 0) && (lStack_4e0 != 0)) {
    FUN_141cec110(plVar21,1);
  }
  if ((((*(uint *)(lStack_4f0 + 0x130) >> 0xd & 1) != 0) && ((*(byte *)(plVar21 + 2) & 1) != 0)) ||
     (((*(uint *)(lStack_4f0 + 0x130) >> 0xe & 1) != 0 && ((*(byte *)(plVar21 + 2) & 1) == 0)))) {
    uVar8 = *(undefined4 *)(lVar11 + 0x9c);
    cVar3 = FUN_144ef6800(uVar8,1);
    if (cVar3 != '\0') {
      iStack_430 = 2;
      uStack_42c = 0;
      uStack_408 = CONCAT44(uStack_408._4_4_,0x12);
      aiStack_540[0] = 2;
      aiStack_540[1] = 3;
      uStack_538 = 0;
      uStack_534 = 0;
      uStack_533 = 0x101;
      uStack_52d = 0;
      uStack_52c = 0;
      auStack_528 = (undefined1  [16])0x0;
      uStack_518 = 0;
      uStack_531 = 1;
      lVar15 = FUN_1400b1dd0(uVar8,0xdc2c816);
      bVar28 = lVar15 != 0;
      if (bVar28) {
        puVar16 = (undefined8 *)AddressAt_30_1401ec990(lVar15);
        auStack_400[0] = *puVar16;
        auStack_400[1] = puVar16[1];
      }
      uVar19 = (uint)bVar28;
      lVar17 = FUN_1400b1dd0(*(undefined4 *)(lVar11 + 0x9c),0x926b7841);
      if (lVar17 == 0) {
        auStack_2e0[0] = 2;
        uStack_2b8 = 0x12;
        if (lVar15 != 0) goto code_r0x000142fad4a3;
      }
      else {
        puVar16 = (undefined8 *)AddressAt_30_1401ec990(lVar17);
        uVar19 = bVar28 + 1;
        uStack_408 = CONCAT44(uVar19,(undefined4)uStack_408);
        uVar14 = puVar16[1];
        uStack_2b8 = CONCAT44(uStack_2b8._4_4_,0x12);
        auStack_400[(ulonglong)bVar28 * 2] = *puVar16;
        auStack_400[(ulonglong)bVar28 * 2 + 1] = uVar14;
code_r0x000142fad4a3:
        auStack_2e0[0] = 2;
        Import_memcpy_145f40560(auStack_2b0,auStack_400,uVar19 << 4);
        uStack_2b8 = CONCAT44(uVar19,(undefined4)uStack_2b8);
      }
      FUN_1411375d0(lVar13,auStack_2e0,aiStack_540);
    }
  }
  if ((bVar26 == 0) || ((*(byte *)(plVar21 + 3) & 8) != 0)) {
    uVar19 = *(uint *)(lVar12 + 0x48);
    *(uint *)(lVar12 + 0x48) = uVar19 & 0xffffffdf;
    FUN_145a53f10(plVar21,lVar11);
    iVar7 = 0;
    bVar22 = uStack_4d0._4_4_ == 0 | bRam0000000149e43f2c;
    if (bVar22 == 0) {
      iStack_504 = 0;
      uStack_510 = CONCAT44(uStack_510._4_4_,uVar19);
      uVar25 = (ulonglong)uStack_4d0._4_4_;
      uVar23 = 0;
      lStack_500 = lVar12 + 0x1410;
      lVar15 = JumpTo_145097680_140087ad0(lStack_500,0);
      iVar7 = iStack_504;
      uVar20 = plVar21[3];
      bVar28 = lVar15 != 0;
      bVar2 = 0;
      uVar19 = 0;
      do {
        lVar17 = *(longlong *)(puStack_4c8 + uVar23 * 8);
        if (lVar17 != 0) {
          if (bVar28) {
            bVar28 = true;
            if (*(undefined1 (*) [16])(lVar15 + 8) == *(undefined1 (*) [16])(lVar17 + 0x20)) {
              uVar20 = uVar20 | 0x2000000000000000;
              plVar21[3] = uVar20;
              if ((*(longlong *)(lVar17 + 0x78) != 0) &&
                 (lVar1 = *(longlong *)(*(longlong *)(lVar17 + 0x78) + 0x28), lVar1 != 0)) {
                bVar2 = bVar2 | *(int *)(lVar1 + 0x20) == -0x7e06275d;
              }
              goto code_r0x000142fad775;
            }
          }
          else {
code_r0x000142fad775:
            bVar28 = false;
          }
          if ((*(longlong *)(lVar17 + 0x28) != lStack_4e0) ||
             (*(longlong *)(lVar17 + 0x20) != lStack_4e8)) {
            uVar27 = (ulonglong)uVar19;
            uVar19 = uVar19 + 1;
            *(undefined1 (*) [16])(auStack_400 + uVar27 * 2) = *(undefined1 (*) [16])(lVar17 + 0x20)
            ;
          }
        }
        uVar23 = uVar23 + 1;
      } while (uVar25 != uVar23);
      if (uVar19 != 0) {
        aiStack_540[1] = 3;
        uStack_538 = 0;
        uStack_534 = 0;
        uStack_533 = 0x101;
        uStack_531 = 0;
        uStack_52d = 0;
        uStack_52c = 1;
        uStack_518 = 0;
        auStack_528 = (undefined1  [16])0x0;
        aiStack_540[0] = iStack_504;
        if ((uVar20 & 8) == 0) {
          cVar3 = (**(code **)(*plVar21 + 0x278))(plVar21);
        }
        else {
          cVar3 = '\0';
        }
        uStack_538 = CONCAT31(uStack_538._1_3_,cVar3);
        if (iVar7 != 0) {
          if (((1 < uStack_4d0._4_4_) || ((*(uint *)(lStack_4f0 + 0x130) >> 9 & 1) != 0)) ||
             (((*(uint *)(lStack_4f0 + 0x130) >> 10 & 1) != 0 &&
              (cVar6 = FUN_140fd6b60(lVar11,0,1), cVar6 != '\0')))) {
            aiStack_540[0] = 0;
          }
          if ((((*(uint *)(lStack_4f0 + 0x130) >> 0xb & 1) != 0) &&
              ((*(byte *)(plVar21 + 2) & 1) != 0)) ||
             (((*(uint *)(lStack_4f0 + 0x130) >> 0xc & 1) != 0 &&
              ((*(byte *)(plVar21 + 2) & 1) == 0)))) {
            uStack_531 = CONCAT31(uStack_531._1_3_,1);
          }
          if ((bool)(iVar7 == 1 & bVar2)) {
            aiStack_540[0] = 2;
          }
        }
        auStack_190[0] = 2;
        uStack_168 = 0x12;
        if (0x12 < uVar19) {
          uStack_168 = uVar19;
        }
        Import_memcpy_145f40560(auStack_160,auStack_400,(ulonglong)uVar19 << 4);
        uStack_164 = uVar19;
        FUN_1411375d0(lVar13,auStack_190,aiStack_540);
        if (((cVar3 != '\0') &&
            (plVar18 = (longlong *)JumpTo_140fba6e0_140fba6c0(lStack_500,0), *plVar18 != 0)) &&
           (plVar18[1] != 0)) {
          *(byte *)(plVar21 + 3) = *(byte *)(plVar21 + 3) | 0x20;
          uVar14 = FUN_142563470(lStack_500,0);
          cVar3 = FUN_142fadaa0(uVar14);
          if (cVar3 != '\0') {
            *(byte *)((longlong)plVar21 + 0x1e) = *(byte *)((longlong)plVar21 + 0x1e) | 0x80;
          }
        }
      }
      uVar19 = (uint)uStack_510;
    }
    if (((bVar26 == 0 &&
          ((*(uint *)(lStack_4f0 + 0x130) & 6) == 0 &&
          (iVar7 != 0 & (byte)(*(uint *)(lStack_4f0 + 0x130) >> 8) & 1) == 0)) &&
        (iVar10 = FUN_141b532d0(plVar21,lVar11,lStack_4f0), iVar10 != 0)) &&
       (lVar11 = FUN_1406d91a0(*(undefined4 *)(lVar11 + 0x9c),iVar10), lVar11 != 0)) {
      FUN_142f79860(plVar21);
      uStack_42c = 3;
      uStack_428 = 0;
      uStack_426 = 0;
      uStack_424 = 0;
      uStack_423 = 0x101;
      uStack_421 = 0;
      uStack_41d = 0;
      auStack_418 = (undefined1  [16])0x0;
      uStack_408 = 0;
      bStack_427 = *(byte *)(plVar21 + 3) >> 5 & 1;
      if (*(short *)(lStack_4f0 + 0x130) < 0) {
        iVar7 = 0;
      }
      iStack_430 = iVar7;
      cVar3 = Call_1405332f0_140a4ab00(lVar13 + 0x10,lVar11 + 0x20,0);
      if (cVar3 != '\0' || bVar22 != 1) {
code_r0x000142fada46:
        *(byte *)(plVar21 + 3) = *(byte *)(plVar21 + 3) | 8;
      }
    }
    else if (bVar22 == 0) goto code_r0x000142fada46;
    *(uint *)(lVar12 + 0x48) = *(uint *)(lVar12 + 0x48) & 0xffffffdf | uVar19 & 0x20;
    goto code_r0x000142fad608;
  }
  if ((*(byte *)(lStack_4f0 + 0x132) & 0x40) != 0) {
    uVar8 = FUN_141b532d0(plVar21,lVar11,lStack_4f0);
    lVar11 = FUN_1406d91a0(*(undefined4 *)(lVar11 + 0x9c),uVar8);
    if (lVar11 != 0) {
      plVar18 = (longlong *)
                FUN_140a1bb10(lVar13 + 0x58,*(undefined8 *)(lVar11 + 0x20),
                              *(undefined8 *)(lVar11 + 0x28),1);
      if ((*plVar18 == 0) || (uVar19 = *(uint *)(*plVar18 + 0x18), uVar19 == 0x1ffff)) {
code_r0x000142fad593:
        lVar11 = Call_144fc2bb0_140533e30
                           (*(undefined4 *)(lVar13 + 0x17c),*(undefined8 *)(lVar13 + 0x180),
                            lVar11 + 0x20);
        if ((lVar11 != 0) && (uVar19 = *(uint *)(lVar11 + 0x18), uVar19 != 0x1ffff)) {
          uVar9 = uVar19 & 0x1ffff;
          uVar24 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar9 * 4);
          if ((((~uVar24 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
              (uVar24 = uVar24 & 0x7fe0000, uVar24 == (uVar19 & 0xfffe0000))) &&
             (lVar12 = *_DAT_14abbe2e8, lVar12 != 0)) goto code_r0x000142fad5f5;
        }
      }
      else {
        uVar9 = uVar19 & 0x1ffff;
        uVar24 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar9 * 4);
        if (((~uVar24 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) ||
           ((uVar24 = uVar24 & 0x7fe0000, uVar24 != (uVar19 & 0xfffe0000) ||
            (lVar12 = *_DAT_14abbe2e8, lVar12 == 0)))) goto code_r0x000142fad593;
code_r0x000142fad5f5:
        FUN_142f79d90(plVar21,lVar12 + (ulonglong)(uVar9 * (int)_DAT_14abbe2e8[1]),uVar24,0);
      }
    }
  }
  *(byte *)(plVar21 + 3) = *(byte *)(plVar21 + 3) | 8;
code_r0x000142fad608:
  uStack_4d0 = uStack_4d0 & 0xffffffff;
  if ((auStack_4c0 != puStack_4c8) && (puStack_4c8 != (undefined1 *)0x0)) {
    FreeGameMemory();
  }
  return;
}

