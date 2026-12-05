/* 1418fc4f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1418fc9c0(longlong param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined1 auVar7 [12];
  ushort uVar8;
  char cVar9;
  byte bVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong unaff_GS_OFFSET;
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [64];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    plVar18 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    lVar16 = *plVar18;
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      lVar11 = *plVar18;
    }
    else {
      lVar11 = lVar16;
    }
  }
  else {
    plVar18 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    lVar16 = *plVar18;
    lVar11 = lVar16;
  }
  sVar1 = sRam0000000147b9a7ce;
  if (*(short *)(lVar11 + 0x1236e) != sRam0000000147b9a7ce) {
    *(short *)(lVar11 + 0x1236e) = sRam0000000147b9a7ce;
    *(ulonglong *)(lVar11 + 0x12520) =
         (ulonglong)(*(short *)(lVar11 + 0x123ee) != sVar1) << 0x14 |
         *(ulonglong *)(lVar11 + 0x12520) & 0xffffffffffefffff;
  }
  cVar9 = cRam0000000147b9a7d0;
  if (*(char *)(lVar11 + 0x1236c) != cRam0000000147b9a7d0) {
    *(char *)(lVar11 + 0x1236c) = cRam0000000147b9a7d0;
    if (*(char *)(lVar11 + 0x123ec) == cVar9) {
      uVar14 = *(ulonglong *)(lVar11 + 0x12520) & 0xfffffffffff7ffff;
    }
    else {
      uVar14 = *(ulonglong *)(lVar11 + 0x12520) | 0x80000;
    }
    *(ulonglong *)(lVar11 + 0x12520) = uVar14;
  }
  if (*(short *)(lVar11 + 0x12378) != sRam0000000147b9a7cc) {
    *(short *)(lVar11 + 0x12378) = sRam0000000147b9a7cc;
    *(byte *)(lVar11 + 0x12522) = *(byte *)(lVar11 + 0x12522) | 0x20;
  }
  lVar11 = param_1 + 0x40 + (ulonglong)param_2 * 0xd40;
  plVar19 = *(longlong **)(lVar11 + 0x10);
  cVar9 = FUN_1407eecc0(plVar19);
  uVar14 = 1;
  if (cVar9 != '\0') {
    (**(code **)(*plVar19 + 0xb0))(plVar19,auStack_148);
    uStack_68 = uStack_128;
    uStack_60 = uStack_120;
    auVar21 = vpunpckhwd_avx(auStack_118,auStack_118);
    uStack_88 = auStack_148._0_8_;
    uStack_80 = auStack_148._8_8_;
    uStack_78 = uStack_138;
    uStack_70 = uStack_130;
    auVar21 = vpsrad_avx(auVar21,0x10);
    auVar21 = vcvtdq2ps_avx(auVar21);
    auVar21 = vshufpd_avx(auVar21,auVar21,3);
    fStack_58 = auVar21._0_4_ * 32.0 + auStack_118._0_4_;
    fStack_54 = auVar21._4_4_ * 32.0 + auStack_118._4_4_;
    fStack_50 = auVar21._8_4_ * 0.0 + auStack_118._8_4_;
    fStack_4c = auVar21._12_4_ * 0.0 + auStack_118._12_4_;
    FUN_1407efba0(lVar11,auStack_148);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    FUN_141134db0(*(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12b8),auStack_148,
                  auStack_148);
    lVar12 = FUN_1429252f0(*(undefined8 *)(lVar11 + 0x10),5);
    if (lVar12 == 0) {
      uVar14 = 1;
    }
    else {
      plVar19 = *(longlong **)(lVar12 + 0x40);
      lVar13 = *(longlong *)(lVar12 + 8);
      bVar10 = FUN_144d9db40(plVar19);
      if (bVar10 == 0) {
        lVar17 = *(longlong *)(lVar12 + 0x10);
        plVar19 = (longlong *)0x0;
      }
      else {
        lVar17 = 0;
      }
      FUN_145505ef0(auStack_c8);
      FUN_145505f80(auStack_c8,*(undefined8 *)(lVar13 + 0x40));
      if (*(longlong *)(lVar12 + 0x40) == 0) {
        iVar2 = *(int *)(*(longlong *)(lVar12 + 0x10) + 8);
      }
      else {
        iVar2 = (*(uint *)(*(longlong *)(lVar12 + 0x40) + 10) & 0x7fffff) * 3;
      }
      if (iVar2 != 0) {
        if (bVar10 != 0) {
          lVar17 = *plVar19;
        }
        uVar4 = *(undefined8 *)(lVar17 + 0x28);
        if (*(longlong *)(lVar16 + 0x12638) != 0) {
          *(undefined8 *)(lVar16 + 0x12638) = 0;
          *(byte *)(lVar16 + 0x12523) = *(byte *)(lVar16 + 0x12523) | 1;
        }
        if (*(int *)(lVar16 + 0x12530) != 0) {
          auVar21 = ZEXT416(0);
          *(undefined1 (*) [32])(lVar16 + 0x12500) = ZEXT1632(auVar21);
          *(undefined1 (*) [32])(lVar16 + 0x124e0) = ZEXT1632(auVar21);
          auVar20 = ZEXT1632(auVar21);
          *(undefined1 (*) [32])(lVar16 + 0x124c0) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x124a0) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x12480) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x12460) = auVar20;
          auVar20 = ZEXT1632(auVar21);
          *(undefined1 (*) [32])(lVar16 + 0x12440) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x12420) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x12538) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x12558) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x12578) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x12598) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x125b8) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x125d8) = auVar20;
          *(undefined1 (*) [32])(lVar16 + 0x125f8) = ZEXT1632(auVar21);
          *(undefined1 (*) [32])(lVar16 + 0x12618) = ZEXT1632(auVar21);
          *(byte *)(lVar16 + 0x12523) = *(byte *)(lVar16 + 0x12523) | 0x20;
        }
        *(undefined4 *)(lVar16 + 0x12530) = 0;
        if (*(char *)(lVar16 + 0x1237d) != '\x04') {
          *(undefined1 *)(lVar16 + 0x1237d) = 4;
          *(ulonglong *)(lVar16 + 0x12520) =
               (ulonglong)(*(char *)(lVar16 + 0x123fd) != '\x04') << 0x12 |
               *(ulonglong *)(lVar16 + 0x12520) & 0xfffffffffffbffff;
        }
        uVar5 = *(undefined8 *)(lVar13 + 0x28);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        uStack_f8 = 0;
        uStack_f0 = 0x3f800000;
        uStack_e8 = 0x3f80000000000000;
        uStack_e0 = 0;
        auStack_d8 = SUB6416(ZEXT464(0x3f800000),0);
        uStack_108 = 0;
        uStack_100 = 0;
        FUN_1455698e0(*plVar18,uVar5,auStack_c8,uVar4,bVar10,0,auStack_d8,&uStack_e8,&uStack_f8,
                      &uStack_108);
        uVar14 = (ulonglong)bVar10;
        FUN_145569550(lVar16,uRam0000000147b9a818,uRam00000001469483c0,uVar14,
                      *(undefined8 *)(uVar14 * 8 + 0x147b9a7e0));
        if (*(longlong *)(lVar12 + 0x40) == 0) {
          iVar3 = *(int *)(*(longlong *)(lVar12 + 0x10) + 8);
        }
        else {
          iVar3 = (*(uint *)(*(longlong *)(lVar12 + 0x40) + 10) & 0x7fffff) * 3;
        }
        FUN_14517acc0(lVar16,iVar3,0);
        if ((**(uint **)(lVar16 + 0x12198) & 0xc000000) == 0) {
          cVar9 = FUN_144e88f60(lVar16);
          if (cVar9 != '\0') {
            puVar6 = *(uint **)(lVar16 + 0x12198);
            while ((*puVar6 & 0xe000000) != 0x2000000) {
              FUN_140037a50(puVar6,0,1);
            }
            Call_140056f60_140056cb0(lVar16);
          }
        }
        FUN_1455b2b20(lVar16,*(undefined8 *)(uVar14 * 8 + 0x147b9a7e0));
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        uVar8 = uRam0000000147b9a406;
        if (uRam0000000147b9a406 != 0) {
          uVar14 = (ulonglong)(uRam0000000147b9a406 >> 2);
          lVar12 = *plVar18;
          if (*(longlong *)(lVar12 + 0x5540 + uVar14 * 8) != 0) {
            *(undefined8 *)(lVar12 + 0x5540 + uVar14 * 8) = 0;
            *(ulonglong *)(lVar12 + 0x20) =
                 *(ulonglong *)(lVar12 + 0x20) | 0x1000L << ((byte)uVar8 & 3);
            FUN_144da8e20(lVar12,uVar8,0);
            *(undefined2 *)(lVar12 + 0x70c0 + uVar14 * 2) = 0;
          }
        }
      }
      uVar14 = (ulonglong)(iVar2 == 0);
    }
  }
  if (*(int *)(lVar11 + 0xd10) != 0) {
    lVar12 = FUN_141fb64c0(lVar11 + 0x4c0);
    if (lVar12 != 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar13 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12b8);
      if (*(char *)(lVar13 + 0x715) == '\0') {
        auStack_148 = SUB6416(ZEXT464(0x3f800000),0);
        uStack_138 = 0x3f80000000000000;
        uStack_130 = 0;
        uStack_128 = 0;
        uStack_120 = 0x3f800000;
        auStack_118 = ZEXT816(0);
        FUN_144e3d5c0(lVar13,auStack_148,0);
      }
      *(undefined1 *)(lVar13 + 0x715) = 1;
      lVar13 = uVar14 * 6;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      sVar1 = *(short *)(lVar13 + 0x147b9a7f2);
      lVar17 = *plVar18;
      if (*(short *)(lVar17 + 0x1236e) != sVar1) {
        *(short *)(lVar17 + 0x1236e) = sVar1;
        *(ulonglong *)(lVar17 + 0x12520) =
             (ulonglong)(*(short *)(lVar17 + 0x123ee) != sVar1) << 0x14 |
             *(ulonglong *)(lVar17 + 0x12520) & 0xffffffffffefffff;
      }
      cVar9 = *(char *)(lVar13 + 0x147b9a7f4);
      if (*(char *)(lVar17 + 0x1236c) != cVar9) {
        *(char *)(lVar17 + 0x1236c) = cVar9;
        if (*(char *)(lVar17 + 0x123ec) == cVar9) {
          uVar15 = *(ulonglong *)(lVar17 + 0x12520) & 0xfffffffffff7ffff;
        }
        else {
          uVar15 = *(ulonglong *)(lVar17 + 0x12520) | 0x80000;
        }
        *(ulonglong *)(lVar17 + 0x12520) = uVar15;
      }
      if (*(short *)(lVar17 + 0x12378) != *(short *)(lVar13 + 0x147b9a7f0)) {
        *(short *)(lVar17 + 0x12378) = *(short *)(lVar13 + 0x147b9a7f0);
        *(byte *)(lVar17 + 0x12522) = *(byte *)(lVar17 + 0x12522) | 0x20;
      }
      if (*(longlong *)(lVar16 + 0x12638) != 0) {
        *(undefined8 *)(lVar16 + 0x12638) = 0;
        *(byte *)(lVar16 + 0x12523) = *(byte *)(lVar16 + 0x12523) | 1;
      }
      if (*(int *)(lVar16 + 0x12530) != 0) {
        auVar7 = ZEXT812(0);
        *(undefined1 (*) [32])(lVar16 + 0x12500) = ZEXT1232(auVar7) << 0x20;
        *(undefined1 (*) [32])(lVar16 + 0x124e0) = ZEXT1232(auVar7) << 0x20;
        auVar20 = ZEXT1232(auVar7) << 0x20;
        *(undefined1 (*) [32])(lVar16 + 0x124c0) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x124a0) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x12480) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x12460) = auVar20;
        auVar20 = ZEXT1232(auVar7) << 0x20;
        *(undefined1 (*) [32])(lVar16 + 0x12440) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x12420) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x12538) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x12558) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x12578) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x12598) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x125b8) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x125d8) = auVar20;
        *(undefined1 (*) [32])(lVar16 + 0x125f8) = ZEXT1232(auVar7) << 0x20;
        *(undefined1 (*) [32])(lVar16 + 0x12618) = ZEXT1232(auVar7) << 0x20;
        *(byte *)(lVar16 + 0x12523) = *(byte *)(lVar16 + 0x12523) | 0x20;
      }
      *(undefined4 *)(lVar16 + 0x12530) = 0;
      if (*(char *)(lVar16 + 0x1237d) != '\x04') {
        *(undefined1 *)(lVar16 + 0x1237d) = 4;
        *(ulonglong *)(lVar16 + 0x12520) =
             (ulonglong)(*(char *)(lVar16 + 0x123fd) != '\x04') << 0x12 |
             *(ulonglong *)(lVar16 + 0x12520) & 0xfffffffffffbffff;
      }
      lVar13 = *(longlong *)(lVar12 + 0x28);
      if (lVar13 == 0) {
        lVar13 = 0;
      }
      else {
        lVar17 = *(longlong *)(lVar13 + 8);
        if ((ushort)(*(short *)(lVar17 + 0x12) - 1U) < _DAT_14a943ab8) {
          auStack_148._4_2_ = *(undefined2 *)(lVar13 + 0x16);
          auStack_148._0_4_ = *(undefined4 *)(lVar13 + 0x12);
          *(undefined1 *)(lVar16 + 0x121a4) = 1;
          FUN_144dbce00(lVar16,1,lVar17,auStack_148,0x103);
          lVar13 = *(longlong *)(lVar12 + 0x28);
        }
      }
      uVar8 = uRam0000000147b9a820;
      if ((uRam0000000147b9a820 != 0) &&
         (uVar15 = (ulonglong)(uRam0000000147b9a820 >> 2),
         *(longlong *)(lVar16 + 0x40 + uVar15 * 8) != lVar13)) {
        *(longlong *)(lVar16 + 0x40 + uVar15 * 8) = lVar13;
        *(ulonglong *)(lVar16 + 0x20) = *(ulonglong *)(lVar16 + 0x20) | 1L << ((byte)uVar8 & 3);
        FUN_144d9dcb0(lVar16,uVar8,0);
        *(undefined2 *)(lVar16 + 0x6200 + uVar15 * 2) = 0;
      }
      FUN_145569550(lVar16,uRam0000000147b9a818,uRam00000001469483c1,0,
                    *(undefined8 *)(uVar14 * 8 + 0x147b9a800));
      JumpTo_1400bfa70_144f54050
                (lVar16,0x180,
                 (*(int *)(lVar11 + 0xd10) + -1) - (*(int *)(lVar11 + 0xd10) + -1 >> 0x1f) >> 1,0);
      if ((**(uint **)(lVar16 + 0x12198) & 0xc000000) == 0) {
        cVar9 = FUN_144e88f60(lVar16);
        if (cVar9 != '\0') {
          puVar6 = *(uint **)(lVar16 + 0x12198);
          while ((*puVar6 & 0xe000000) != 0x2000000) {
            FUN_140037a50(puVar6,0,1);
          }
          Call_140056f60_140056cb0(lVar16);
        }
      }
      FUN_1455b2b20(lVar16,*(undefined8 *)(uVar14 * 8 + 0x147b9a800));
    }
  }
  return;
}

