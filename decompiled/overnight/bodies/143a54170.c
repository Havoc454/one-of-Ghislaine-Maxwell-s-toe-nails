/* 143a54170 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a54170(longlong *param_1,undefined8 param_2)

{
  ushort uVar1;
  uint uVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ushort uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ushort uVar21;
  longlong unaff_GS_OFFSET;
  bool bVar22;
  undefined4 uVar23;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_b88 [8];
  undefined8 uStack_b80;
  longlong alStack_b78 [128];
  undefined *apuStack_778 [32];
  longlong alStack_678 [12];
  undefined4 uStack_614;
  longlong lStack_610;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  longlong lStack_5f0;
  byte bStack_556;
  undefined1 auStack_250 [56];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [4];
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1e8 [16];
  undefined1 uStack_1d8;
  undefined1 auStack_1c8 [14];
  undefined2 uStack_1ba;
  undefined6 uStack_1b8;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined2 uStack_140;
  undefined1 uStack_13e;
  undefined1 auStack_138 [12];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined2 uStack_114;
  undefined8 uStack_108;
  undefined8 uStack_100;
  longlong alStack_f8 [3];
  short sStack_dc;
  ulonglong uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  undefined1 auStack_98 [8];
  longlong lStack_90;
  uint uStack_88;
  uint uStack_84;
  longlong lStack_80;
  longlong lStack_68;
  undefined1 uStack_5a;
  undefined1 auStack_59 [25];
  
  lVar9 = param_1[1];
  lVar5 = *param_1;
  FUN_1407bf010(auStack_c8,*(undefined8 *)(lVar5 + 0x20),*(undefined4 *)(lVar5 + 0x9c),0);
  cVar6 = FUN_140b7d940(auStack_c8);
  if (cVar6 == '\0') {
    return;
  }
  uVar23 = *(undefined4 *)(lVar5 + 0x9c);
  lVar8 = FUN_14534ae40(uVar23,0,1);
  if ((lVar8 != 0) && ((*(byte *)(*(longlong *)(lVar8 + 0x10) + 0x34a) & 0x80) != 0)) {
    FUN_140216c50(apuStack_778,0x5595784f);
    FUN_140887c30(auStack_c8,apuStack_778);
    uStack_5f4 = 0;
    if (lStack_5f0 != 0) {
      FreeGameMemory();
    }
    uStack_5f8 = 0;
    lStack_5f0 = 0;
    uStack_614 = 0;
    if (lStack_610 != 0) {
      FreeGameMemory();
    }
    uVar23 = *(undefined4 *)(lVar5 + 0x9c);
  }
  uVar23 = FUN_145d66ae0(uVar23,*(undefined2 *)(lVar5 + 0xf8));
  FUN_140019da0(uStack_c4,apuStack_778);
  uStack_b0 = 0x20000000002;
  uStack_5a = 0;
  if ((int)apuStack_778[0] != 0x5595784f) {
    uStack_b0 = 0x20000000000;
  }
  lVar9 = FUN_142b6b0d0(lVar5,CONCAT71((int7)((ulonglong)param_2 >> 8),(int)lVar9 == 0) & 0xffffffff
                       );
  if (lVar9 == 0) {
    return;
  }
  FUN_142b6bb50(lVar9);
  alStack_f8[0] = 0;
  alStack_f8[1] = 0;
  alStack_f8[2] = 0;
  uStack_e0 = 0x20ffffffff;
  uStack_d8 = 0;
  uStack_d4 = 0;
  cVar6 = FUN_142b6bba0(lVar5,lVar9);
  puVar18 = (undefined4 *)auStack_b88;
  puVar16 = auStack_b88;
  if (cVar6 == '\0') goto code_r0x000142b6bb35;
  auStack_59[0] = 0;
  uVar20 = (ulonglong)*(ushort *)(_DAT_14abbf348 + 0x14);
  if (*(short *)(_DAT_14abbf348 + 0x10) == -1) {
    puVar15 = (undefined1 *)0x0;
    uVar24 = extraout_XMM0_Qa;
  }
  else {
    lVar8 = FUN_145647140();
    puVar16 = auStack_b88 + -lVar8;
    puVar15 = auStack_b88 + -lVar8;
    uVar24 = extraout_XMM0_Qa_00;
  }
  if (uVar20 == 0) {
    puVar17 = (undefined4 *)(puVar16 + -0x30);
    *(undefined2 *)(puVar16 + -0x10) = 0;
  }
  else {
    *(undefined **)(puVar16 + -8) = &UNK_142b6b4d7;
    lVar8 = FUN_145647140(uVar24,puVar15);
    puVar17 = (undefined4 *)(puVar16 + -lVar8 + -0x30);
    *(short *)(puVar16 + -lVar8 + -0x10) = (short)uVar20;
  }
  *(undefined **)(puVar17 + -2) = &UNK_142b6b509;
  FUN_14527dee0(auStack_98);
  puVar18 = puVar17 + 0xc;
  uVar20 = 0;
  uStack_b80 = 0x80;
  auStack_208[0] = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  auStack_1a8 = ZEXT416(0);
  uStack_168 = 0;
  auStack_1c8 = auStack_1a8._0_14_;
  uStack_1ba = 0;
  uStack_1b8 = 0;
  uStack_198 = 0;
  auStack_1e8 = auStack_1a8;
  uStack_1d8 = 0;
  uStack_15c = 0xffffffff00000000;
  uStack_140 = 2;
  uStack_164 = 0xbf8000003f800000;
  uStack_150 = 0xffffffffffffffff;
  uStack_148 = 0;
  auVar25._8_4_ = 0x3f800000;
  auVar25._0_8_ = 0x3f8000003f800000;
  auVar25._12_4_ = 0x3f800000;
  uStack_13e = 0;
  auStack_138 = auStack_1a8._0_12_;
  uStack_12c = 0x3f800000;
  uStack_128 = 0;
  uStack_124 = 0x3f80000000000000;
  uStack_11c = 0x3f800000;
  uStack_114 = 0x100;
  uStack_204 = vmovlps_avx(auVar25);
  uStack_1fc = 0x3f800000;
  uStack_1f8 = uVar23;
  if (sStack_dc == 0) {
    lVar8 = 0;
    uVar19 = 0;
code_r0x000142b6b882:
    uVar21 = (ushort)uVar20;
    uVar2 = (uint)uVar20 & 0xffff;
    *(undefined **)(puVar17 + 2) = &UNK_142b6b8a3;
    lVar11 = AllocateGameMemoryAligned(8,uVar2 * 8 + 0x80);
    if (uVar21 != 0) {
      *(undefined **)(puVar17 + 2) = &UNK_142b6b8c6;
      Import_memcpy_145f40560(lVar11,lVar8,uVar2 * 8);
    }
    uVar20 = (ulonglong)(uVar2 + 0x10);
    if (lVar8 != 0) {
      *(undefined **)(puVar17 + 2) = &UNK_142b6b8de;
      FreeGameMemory(lVar8);
    }
    lVar8 = lVar11;
  }
  else {
    uVar19 = 0;
    lVar8 = 0;
    uVar21 = 0;
    uVar20 = 0;
    do {
      uVar2 = *(uint *)(alStack_f8[0] + 0x20 + (uVar19 & 0xffffffff) * 0x40);
      uVar13 = (ulonglong)((uVar2 & 0xffff) << 4);
      if (((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar13) == (short)(uVar2 >> 0x10))
          && (plVar3 = *(longlong **)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar13),
             plVar3 != (longlong *)0x0)) &&
         ((*(byte *)((longlong)plVar3 + 0x155) & 0xfffffffe) == 2 ||
          *(byte *)((longlong)plVar3 + 0x155) - 0xb < 6)) {
        if ((*(byte *)((longlong)plVar3 + 0x1b9) & 0x10) == 0) {
          uVar2 = *(uint *)(plVar3 + 2);
          uVar1 = *(ushort *)(lStack_90 + ((ulonglong)uVar2 & 0xffff) * 2);
          uVar14 = (ushort)uStack_84;
          if ((uVar14 <= uVar1) || (*(uint *)(lStack_80 + (ulonglong)uVar1 * 4) != uVar2)) {
            uVar13 = (ulonglong)uStack_b80._4_4_;
            if (uStack_b80._4_4_ != (uint)uStack_b80) {
              if (((uVar14 <= uVar1) || (*(uint *)(lStack_80 + (ulonglong)uVar1 * 4) != uVar2)) &&
                 (uVar14 < (ushort)uStack_88)) {
                *(ushort *)(lStack_90 + ((ulonglong)uVar2 & 0xffff) * 2) = uVar14;
                uVar7 = uStack_84;
                do {
                  if (uVar7 == uStack_88) goto code_r0x000142b6b726;
                  LOCK();
                  bVar22 = uVar7 == uStack_84;
                  if (bVar22) {
                    uStack_84 = uVar7 + 1;
                  }
                  else {
                    uVar7 = uStack_84;
                  }
                  UNLOCK();
                } while (!bVar22);
                *(uint *)(lStack_80 + (ulonglong)uVar7 * 4) = uVar2;
              }
code_r0x000142b6b726:
              uStack_b80 = CONCAT44(uStack_b80._4_4_ + 1,(uint)uStack_b80);
              alStack_b78[uVar13] = (longlong)plVar3;
              pcVar4 = *(code **)(*plVar3 + 0x128);
              *(undefined **)(puVar17 + 2) = &UNK_142b6b744;
              (*pcVar4)(plVar3);
            }
          }
        }
        lVar11 = plVar3[9];
        if (lVar11 != 0 && (*(byte *)((longlong)plVar3 + 0x154) & 1) != 0) {
          uVar13 = (ulonglong)uVar21;
          uVar2 = (uint)uVar21;
          if (uVar21 != 0) {
            uVar12 = 0;
            do {
              if (*(longlong *)(lVar8 + uVar12) == lVar11) goto code_r0x000142b6b832;
              uVar12 = uVar12 + 8;
            } while (uVar2 * 8 != uVar12);
          }
          if (*(uint *)(lVar11 + 0xa0) < 0xfffc0000 && (*(uint *)(lVar11 + 0xa0) >> 0x10 & 1) != 0)
          {
            if (uVar21 == (ushort)uVar20) {
              *(undefined **)(puVar17 + 2) = &UNK_142b6b7cf;
              lVar10 = AllocateGameMemoryAligned(8,uVar2 * 8 + 0x80);
              if (uVar21 != 0) {
                lStack_68 = lVar10;
                *(undefined **)(puVar17 + 2) = &UNK_142b6b7f7;
                Import_memcpy_145f40560(lVar10,lVar8,uVar2 * 8);
                lVar10 = lStack_68;
              }
              if (lVar8 != 0) {
                *(undefined **)(puVar17 + 2) = &UNK_142b6b816;
                FreeGameMemory();
              }
              uVar20 = (ulonglong)(uVar2 + 0x10);
              lVar8 = lVar10;
            }
            uVar21 = uVar21 + 1;
            *(longlong *)(lVar8 + uVar13 * 8) = lVar11;
          }
        }
      }
code_r0x000142b6b832:
      uVar19 = uVar19 + 1;
    } while (uVar19 != (uStack_e0 >> 0x20 & 0xffff));
    if (uVar21 == 0) {
      uVar19 = 0;
      uVar21 = 0;
    }
    else {
      uVar19 = (ulonglong)uVar21;
      uVar13 = 0;
      do {
        if (*(longlong *)(lVar8 + uVar13) == lVar9) goto code_r0x000142b6b8ec;
        uVar13 = uVar13 + 8;
      } while ((uint)uVar21 * 8 != uVar13);
    }
    if (uVar21 == (ushort)uVar20) goto code_r0x000142b6b882;
  }
  uVar21 = uVar21 + 1;
  *(longlong *)(lVar8 + uVar19 * 8) = lVar9;
code_r0x000142b6b8ec:
  lStack_68 = lVar8;
  uStack_a0 = uVar20;
  if (uVar21 != 0) {
    uVar20 = 0;
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    do {
      uVar24 = *(undefined8 *)(lStack_68 + uVar20 * 8);
      *(undefined **)(puVar17 + 2) = &UNK_142b6b946;
      FUN_140ecb270(apuStack_778);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        *(undefined **)(puVar17 + 2) = &UNK_142b6b96f;
        FUN_1455db994();
      }
      if (*(longlong *)(lVar9 + 0x1448) == 0) {
        uStack_a8 = 0;
      }
      uStack_108 = *(undefined8 *)(lVar5 + 0x70);
      uStack_100 = *(undefined8 *)(lVar5 + 0x78);
      *(undefined **)(puVar17 + 2) = &UNK_142b6b9a4;
      FUN_144dc3790(&uStack_108,auStack_218);
      *(undefined1 **)(puVar17 + -4) = auStack_218;
      *(undefined8 *)(puVar17 + -6) = uVar24;
      *(longlong *)(puVar17 + -8) = lVar5;
      *(undefined8 *)(puVar17 + 10) = 0;
      *puVar17 = 0x3fc00000;
      puVar17[-2] = 0x42c80000;
      *(undefined1 **)(puVar17 + 6) = auStack_208;
      *(undefined1 **)(puVar17 + 4) = auStack_59;
      *(undefined8 **)(puVar17 + 8) = &uStack_a8;
      *(undefined8 **)(puVar17 + 2) = &uStack_b0;
      *(undefined **)(puVar17 + -0x12) = &UNK_142b6ba15;
      FUN_140b79aa0(apuStack_778,auStack_c8,0,0);
      bStack_556 = bStack_556 & 0xfe;
      *(undefined **)(puVar17 + 2) = &UNK_142b6ba36;
      FUN_14251bb90(alStack_f8,apuStack_778);
      *(undefined **)(puVar17 + 2) = &UNK_142b6ba3e;
      FUN_1404b6960(apuStack_778);
      uVar20 = uVar20 + 1;
    } while (uVar21 != uVar20);
  }
  uVar20 = uStack_b80 >> 0x20;
  if (uVar20 != 0) {
    lVar9 = 0;
    do {
      pcVar4 = *(code **)(**(longlong **)((longlong)alStack_b78 + lVar9) + 0x130);
      *(undefined **)(puVar17 + 2) = &UNK_142b6ba71;
      (*pcVar4)();
      lVar9 = lVar9 + 8;
    } while (uVar20 * 8 != lVar9);
  }
  *(undefined **)(puVar17 + 2) = &UNK_142b6ba97;
  InitObject_VTable_146289f30_142710170(apuStack_778,lVar5);
  *(undefined **)(puVar17 + 2) = &UNK_142b6baa6;
  FUN_140dbdf50(auStack_250);
  *(undefined **)(puVar17 + 2) = &UNK_142b6bab1;
  FUN_140dbe000(apuStack_778,auStack_250);
  apuStack_778[0] = &UNK_1467149b0;
  if (alStack_678[0] != 0) {
    *(undefined **)(puVar17 + 2) = &UNK_142b6badb;
    FUN_1450cb0e0(alStack_678[0],alStack_678);
  }
  alStack_678[0] = 0;
  *(undefined **)(puVar17 + 2) = &UNK_142b6bafa;
  FUN_14529f910();
  if (((short)uStack_a0 != 0) && (lStack_68 != 0)) {
    *(undefined **)(puVar17 + 2) = &UNK_142b6bb1d;
    FreeGameMemory();
  }
  *(undefined **)(puVar17 + 2) = &UNK_142b6bb31;
  FUN_14527df60(auStack_98);
code_r0x000142b6bb35:
  *(undefined **)((longlong)puVar18 + -0x28) = &UNK_142b6bb45;
  FUN_144e510e0(alStack_f8);
  return;
}

