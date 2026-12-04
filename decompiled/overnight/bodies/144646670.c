/* 144646670 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144646670(longlong *param_1)

{
  ulonglong *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  byte bVar4;
  undefined4 uVar5;
  code *pcVar6;
  byte bVar7;
  longlong *plVar8;
  undefined1 auVar9 [32];
  char cVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong unaff_GS_OFFSET;
  bool bVar19;
  undefined1 auStack_3c8 [440];
  undefined *puStack_210;
  undefined1 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [32];
  undefined4 uStack_1a8;
  ulonglong uStack_198;
  uint uStack_190;
  undefined1 uStack_18c;
  undefined2 uStack_18b;
  undefined4 uStack_189;
  undefined1 uStack_185;
  uint uStack_184;
  longlong lStack_180;
  undefined8 uStack_178;
  uint5 uStack_170;
  undefined1 auStack_168 [16];
  char acStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulonglong uStack_128;
  undefined8 uStack_120;
  undefined1 uStack_118;
  undefined2 uStack_117;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulonglong uStack_108;
  uint uStack_100;
  undefined1 auStack_fc [16];
  code *pcStack_c0;
  code *pcStack_b8;
  code *pcStack_b0;
  undefined1 auStack_a0 [72];
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  
  lVar17 = *param_1;
  puVar1 = (ulonglong *)(param_1 + 1);
  uVar5 = *(undefined4 *)(lVar17 + 0x9c);
  puStack_210 = &UNK_1437b3af6;
  lVar13 = FUN_1451cada0(uVar5);
  if (lVar13 == 0) {
    return;
  }
  puStack_210 = &UNK_1437b3b09;
  lVar14 = FUN_1450e1520(uVar5);
  if (lVar14 == 0) {
    return;
  }
  bVar4 = *(byte *)(param_1 + 2);
  bVar7 = bVar4 >> 7;
  if ((*(byte *)((longlong)param_1 + 0x11) & 1) != 0) {
    puStack_210 = &UNK_1437b3b31;
    cVar10 = FUN_140b808a0(*(undefined8 *)(lVar13 + 8),bVar7);
    if (cVar10 == '\0') {
      return;
    }
  }
  uVar12 = *puVar1;
  lVar13 = lVar13 + 0x1410;
  if ((int)uVar12 == 0) {
    bVar19 = false;
  }
  else {
    puStack_210 = &UNK_1437b3b52;
    iVar11 = FUN_140c173e0(lVar13,bVar7);
    bVar19 = iVar11 != (int)uVar12;
  }
  iVar11 = *(int *)((longlong)param_1 + 0xc);
  if ((bVar4 & 4) == 0) {
code_r0x0001437b3b90:
    if ((bVar4 & 8) != 0) {
      uStack_1e0 = 3;
      uStack_1e8 = 0;
      puStack_210 = &UNK_1437b3bb3;
      cVar10 = Call_142563090_142562fe0(lVar13,0,0,0);
      if (cVar10 != '\0') goto code_r0x0001437b3bb7;
    }
  }
  else {
    uStack_1e0 = 3;
    uStack_1e8 = 0;
    puStack_210 = &UNK_1437b3b88;
    cVar10 = Call_142563090_142562fe0(lVar13,0,0xffffffff,0);
    if (cVar10 == '\0') {
      bVar4 = *(byte *)(param_1 + 2);
      goto code_r0x0001437b3b90;
    }
code_r0x0001437b3bb7:
    puStack_210 = &UNK_1437b3bc1;
    cVar10 = FUN_1425653a0(lVar14,0);
    if (cVar10 == '\0') goto FUN_1437b39a0;
  }
  if ((bool)(iVar11 != 0 | bVar19)) {
    uVar5 = *(undefined4 *)(lVar17 + 0x9c);
    puStack_210 = &UNK_1437b3be7;
    lVar13 = FUN_1404dd470(uVar5);
    if (bVar19) {
      if (lVar13 == 0) {
        lVar14 = 0;
      }
      else {
        puStack_210 = &UNK_1437b3c05;
        lVar14 = FUN_1406d91a0(uVar5,(int)*puVar1);
        if (lVar14 == 0) {
          if (&uStack_110 != (undefined4 *)0x0) {
            uStack_110 = (undefined4)lVar17;
            uStack_10c = (undefined4)((ulonglong)lVar17 >> 0x20);
            uStack_108 = *puVar1;
            uStack_100 = *(uint *)(param_1 + 2);
          }
          pcStack_c0 = FUN_1437b40c0;
          pcStack_b8 = FUN_141b7b630;
          pcStack_b0 = NoOp_140004380;
          uStack_198 = *puVar1 & 0xffffffffffffff00;
          uStack_190 = *(uint *)(param_1 + 2) & 0xffffff00;
          uVar12 = (ulonglong)_uStack_170 >> 0x28;
          uVar16 = (uint)_uStack_170;
          uStack_170 = (uint5)(uVar16 & 0xffffff00);
          _uStack_170 = CONCAT35((int3)uVar12,uStack_170);
          puStack_210 = &UNK_1437b3c8f;
          FUN_1450e1440(auStack_168,0);
          puStack_210 = &UNK_1437b3ca1;
          FUN_1450e1440(acStack_158,0);
          uStack_128 = (ulonglong)(uint)uStack_128;
          uStack_148 = 0;
          uStack_140 = 0;
          uStack_138 = 0;
          uStack_130 = 0;
          uStack_120 = 0xa1212100;
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            puStack_210 = &UNK_1437b3cde;
            FUN_1455db994();
          }
          pcVar6 = pcStack_b8;
          if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
            uStack_118 = 0;
          }
          uStack_117 = 0;
          uStack_138 = CONCAT44((int)*puVar1,(undefined4)uStack_138);
          uStack_128 = 0x643b8f078a;
          if (pcStack_b8 != (code *)0x0) {
            puStack_210 = &UNK_1437b3d4e;
            (*pcStack_b8)(auStack_a0,&uStack_110);
          }
          pcStack_58 = pcStack_c0;
          pcStack_50 = pcVar6;
          pcStack_48 = pcStack_b0;
          puStack_210 = &UNK_1437b3d8d;
          FUN_142ee4c60(lVar13 + 400);
          if ((char)uStack_198 == '\x01') {
            if ((ulonglong)CONCAT13(uStack_185,uStack_189._1_3_) != 0) {
              lVar17 = 0;
              do {
                if (!SBORROW1('\0',*(char *)(lStack_180 + lVar17))) {
                  *(undefined1 *)(lStack_180 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 1 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 1 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 2 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 2 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 3 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 3 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 4 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 4 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 5 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 5 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 6 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 6 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 7 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 7 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 8 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 8 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 9 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 9 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 10 + lVar17))) {
                  *(undefined1 *)(lStack_180 + 10 + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 0xb + lVar17))) {
                  *(undefined1 *)(lStack_180 + 0xb + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 0xc + lVar17))) {
                  *(undefined1 *)(lStack_180 + 0xc + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 0xd + lVar17))) {
                  *(undefined1 *)(lStack_180 + 0xd + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 0xe + lVar17))) {
                  *(undefined1 *)(lStack_180 + 0xe + lVar17) = 0x80;
                }
                if (!SBORROW1('\0',*(char *)(lStack_180 + 0xf + lVar17))) {
                  *(undefined1 *)(lStack_180 + 0xf + lVar17) = 0x80;
                }
                lVar17 = lVar17 + 0x50;
              } while ((ulonglong)CONCAT13(uStack_185,uStack_189._1_3_) * 0x50 != lVar17);
            }
            uStack_184 = 0;
            if (lStack_180 != 0) {
              puStack_210 = &UNK_1437b3eb3;
              FreeGameMemory();
            }
          }
          if (pcStack_b0 != (code *)0x0) {
            puStack_210 = &UNK_1437b3ec5;
            (*pcStack_b0)(&uStack_110);
          }
          return;
        }
      }
    }
    else {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        puStack_210 = &UNK_1437b3fc9;
        FUN_1455db994(*(longlong *)(unaff_GS_OFFSET + 0x58),(longlong)param_1 + 0xc);
      }
      uStack_1cc = 1;
      puStack_210 = &UNK_1437b3fe3;
      lVar14 = FUN_142563ab0(lVar17,(longlong)param_1 + 0xc,0);
    }
    puStack_210 = &UNK_1437b4098;
    FUN_1437b38a0(lVar17,lVar14,(char)param_1[2]);
  }
  else if ((*(byte *)(param_1 + 2) & 1) != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      puStack_210 = &UNK_1437b3f05;
      FUN_1455db994();
    }
    lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    lVar15 = *(longlong *)(lVar13 + 0x1448);
    if (lVar15 == 0) {
      uStack_100 = 0;
      uStack_108 = 0;
      uStack_10c = 0;
      auStack_fc = (undefined1  [16])0x0;
    }
    uStack_110 = 0x10;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      puStack_210 = &UNK_1437b3f60;
      FUN_1455db994();
      lVar15 = *(longlong *)(lVar13 + 0x1448);
    }
    if (lVar15 == 0) {
      uStack_1a8 = 0;
      auStack_1c8 = ZEXT832(0);
    }
    auVar9 = auStack_1c8;
    auStack_1c8._16_4_ = 0x10000000;
    auStack_1c8._0_4_ = auVar9._0_4_;
    auStack_1c8._4_8_ = 0x20000000000200;
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      auStack_1c8._0_4_ = 0x400;
    }
    else {
      uStack_110 = 0x410;
    }
    puStack_210 = &UNK_1437b400e;
    lVar13 = FUN_145cb0300(lVar17,&uStack_110,auStack_1c8);
    if (lVar13 != 0) {
      uStack_198 = 0x300000002;
      uStack_18c = 0;
      uStack_190 = 0;
      uStack_18b = 0x101;
      uStack_189 = 0;
      uStack_185 = 0;
      uStack_184 = uStack_184 & 0xffffff00;
      lStack_180 = 0;
      uStack_178 = 0;
      _uStack_170 = 0;
      if ((*(byte *)(param_1 + 2) & 0x10) == 0) {
        uStack_198 = 0x300000000;
      }
      puStack_210 = &UNK_1437b4088;
      Call_1405332f0_140532b80(lVar14 + 0x10,lVar13 + 0x20,bVar7,&uStack_198);
    }
  }
FUN_1437b39a0:
  bVar4 = *(byte *)(param_1 + 2);
  if (((bVar4 & 0x10) != 0) && (lVar17 = FUN_144da10f0(*(undefined4 *)(lVar17 + 0x9c)), lVar17 != 0)
     ) {
    uVar16 = (uint)(bVar4 & 0x40);
    InitObject_VTable_14670bfe8_141416270(auStack_3c8);
    plVar8 = _DAT_14ab56668;
    if (acStack_158[0] == '\0') {
      acStack_158[0] = '\x01';
    }
    if ((uint)uStack_140 != (uVar16 | 0x4023)) {
      uStack_140 = CONCAT44(uStack_140._4_4_,uVar16) | 0x4023;
    }
    uVar12 = _DAT_14ab56668[4];
    do {
      iVar11 = (int)uVar12;
      if (iVar11 == 0x1fffe) goto code_r0x0001437b3a85;
      uVar18 = uVar12 & 0xffffffff;
      LOCK();
      uVar3 = plVar8[4];
      bVar19 = uVar12 == uVar3;
      if (bVar19) {
        plVar8[4] = (ulonglong)(*(uint *)(plVar8[5] + uVar18 * 4) & 0x1ffff) |
                    uVar12 & 0xffffffff00000000;
      }
      else {
        uVar12 = uVar3;
      }
      UNLOCK();
    } while (!bVar19);
    LOCK();
    *(int *)(plVar8 + 2) = (int)plVar8[2] + 1;
    UNLOCK();
    puVar2 = (uint *)(plVar8[5] + uVar18 * 4);
    *puVar2 = *puVar2 | *(uint *)(plVar8 + 6);
    if (*plVar8 == 0) {
code_r0x0001437b3a85:
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    lVar13 = *plVar8 + (ulonglong)(uint)((int)plVar8[1] * iVar11);
    if (plVar8[3] != 0) {
      FUN_14004c030(plVar8,lVar13);
    }
    InitObject_VTable_1463425e0_141416500(lVar13,auStack_3c8);
    (**(code **)(**(longlong **)(lVar17 + 0x658) + 0x40))(*(longlong **)(lVar17 + 0x658),lVar13,1);
    (**(code **)(*(longlong *)(lVar17 + 0x640) + 0x28))(lVar17 + 0x640);
  }
  return;
}

