/* 140fd5a10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140fd5c10(ulonglong param_1,longlong *param_2,undefined1 (*param_3) [16])

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined1 auVar3 [16];
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined8 uStack_d0;
  char cStack_c8;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  longlong lStack_b0;
  ushort uStack_a8;
  ushort uStack_a6;
  undefined1 auStack_a0 [32];
  undefined4 uStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_5c;
  uint uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (param_2 == (longlong *)0x0 || param_1 == 0) {
    return;
  }
  uVar9 = *(ushort *)(param_2 + 1);
  if ((ulonglong)uVar9 == 0) {
    return;
  }
  lVar12 = *param_2;
  uVar6 = 0;
  while (*(int *)(lVar12 + uVar6 * 4) == 0) {
    uVar6 = uVar6 + 1;
    if (uVar9 == uVar6) {
      return;
    }
  }
  FUN_14552f250(auStack_c0);
  uStack_b8 = *(undefined8 *)param_3[3];
  auVar14 = param_3[1];
  auVar3 = vinsertps_avx(*param_3,auVar14,0x30);
  auVar14 = vshufps_avx(auVar14,auVar14,0xe9);
  auVar15._16_16_ = auVar14;
  auVar15._0_16_ = auVar3;
  auVar13._16_16_ = param_3[2];
  auVar13._0_16_ = auVar3;
  auStack_a0 = vshufpd_avx(auVar15,auVar13,2);
  uVar1 = *(undefined4 *)(*param_3 + 0xc);
  auVar14._4_4_ = uVar1;
  auVar14._0_4_ = uVar1;
  auVar14._8_4_ = uVar1;
  auVar14._12_4_ = uVar1;
  uStack_80 = vextractps_avx(param_3[2],2);
  uStack_78 = vmovlps_avx(auVar14);
  uStack_5c = *(undefined8 *)param_3[4];
  auVar3 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416(*(uint *)(param_3[4] + 8)));
  auVar14 = vcmpss_avx(ZEXT416(*(uint *)(param_3[4] + 8)),ZEXT816(0),1);
  uStack_54 = ~auVar14._0_4_ & auVar3._0_4_;
  uStack_44 = 0xaa;
  plVar2 = *(longlong **)((ulonglong)*(byte *)(param_1 + 0x30) * 8 + 0x14abbe7c0);
  uVar5 = (uint)((param_1 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
  uStack_7c = (*(byte *)(param_1 + 0x30) & 0x1f) << 0x11 | uVar5 |
              (*(uint *)(plVar2[5] + (ulonglong)uVar5 * 4) & 0x7fe0000) << 5;
  if (&lStack_b0 != param_2) {
    if (lStack_b0 != 0) {
      FreeGameMemory();
      uVar9 = *(ushort *)(param_2 + 1);
      lVar12 = *param_2;
    }
    uStack_a6 = *(ushort *)((longlong)param_2 + 10);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    lStack_b0 = lVar12;
    uStack_a8 = uVar9;
  }
  FUN_141a9b770(&uStack_d0,0x14ab4e8d0,1);
  if (uRam000000014ab4e8f8 != 0) {
    uVar6 = 0;
    uVar8 = uRam000000014ab4e8f8;
    do {
      if ((*(ulonglong *)(uVar8 + 0x20) < param_1) ||
         ((*(ulonglong *)(uVar8 + 0x20) <= param_1 && (*(int *)(uVar8 + 0x28) < -1)))) {
        uVar8 = *(ulonglong *)(uVar8 + 8) & 0xfffffffffffffffe;
      }
      else {
        uVar6 = uVar8;
        uVar8 = *(ulonglong *)(uVar8 + 0x10);
      }
    } while (uVar8 != 0);
    if ((uVar6 != 0) && (*(ulonglong *)(uVar6 + 0x20) <= param_1)) {
      uVar8 = 0;
      if (*(int *)(uVar6 + 0x28) < 0) {
        uVar8 = uVar6;
      }
      if (*(ulonglong *)(uVar6 + 0x20) < param_1) {
        uVar8 = uVar6;
      }
      goto code_r0x000140fd5da5;
    }
  }
  uVar8 = 0;
code_r0x000140fd5da5:
  if (cStack_c8 == '\x01') {
    FUN_1402c59f0(uStack_d0);
  }
  if ((uVar8 == 0) || (cVar4 = FUN_143a056b0(uVar8), cVar4 == '\0')) {
    FUN_1417637e0(auStack_c0);
  }
  if ((*(short *)(param_1 + 0x128) == 0) || ((ulonglong)uStack_a8 == 0)) {
    if (lStack_b0 == 0) {
      return;
    }
  }
  else {
    uVar6 = 0;
    do {
      uVar5 = *(uint *)(lStack_b0 + uVar6 * 4);
      if (uVar5 != 0) {
        uVar10 = 0;
        for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar10 = uVar10 + 1;
        }
        uVar10 = ((uint)uVar6 & 0xffff) << 5 | uVar10;
        do {
          if ((uVar10 < *(ushort *)(param_1 + 0x128)) &&
             (uVar5 = *(uint *)(*(longlong *)(param_1 + 0x120) + (ulonglong)uVar10 * 4),
             uVar5 != 0x1ffff)) {
            uVar11 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
            if (((~uVar11 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
               ((((uVar11 & 0x7fe0000) == (uVar5 & 0xfffe0000) && (*_DAT_14abbe2e8 != 0)) &&
                (uVar6 = *_DAT_14abbe2e8 + (ulonglong)((uVar5 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),
                *(longlong *)(uVar6 + 0x28) != 0)))) {
              plVar2 = *(longlong **)((ulonglong)*(byte *)(uVar6 + 0x30) * 8 + 0x14abbe7c0);
              uVar5 = (uint)((uVar6 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
              uStack_7c = (*(byte *)(uVar6 + 0x30) & 0x1f) << 0x11 | uVar5 |
                          (*(uint *)(plVar2[5] + (ulonglong)uVar5 * 4) & 0x7fe0000) << 5;
              uStack_48 = 0xffffffff;
              FUN_141a9b770(&uStack_d0,0x14ab4e8d0,CONCAT71((int7)((ulonglong)plVar2 >> 8),1));
              uVar8 = 0;
              if (uRam000000014ab4e8f8 != 0) {
                uVar7 = 0;
                uVar8 = uRam000000014ab4e8f8;
                do {
                  if ((*(ulonglong *)(uVar8 + 0x20) < uVar6) ||
                     ((*(ulonglong *)(uVar8 + 0x20) <= uVar6 && (*(int *)(uVar8 + 0x28) < -1)))) {
                    uVar8 = *(ulonglong *)(uVar8 + 8) & 0xfffffffffffffffe;
                  }
                  else {
                    uVar7 = uVar8;
                    uVar8 = *(ulonglong *)(uVar8 + 0x10);
                  }
                } while (uVar8 != 0);
                if ((uVar7 == 0) || (uVar6 < *(ulonglong *)(uVar7 + 0x20))) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = 0;
                  if (*(int *)(uVar7 + 0x28) < 0) {
                    uVar8 = uVar7;
                  }
                  if (*(ulonglong *)(uVar7 + 0x20) < uVar6) {
                    uVar8 = uVar7;
                  }
                }
              }
              if (cStack_c8 == '\x01') {
                FUN_1402c59f0(uStack_d0);
              }
              if ((uVar8 == 0) || (cVar4 = FUN_143a056b0(uVar8,auStack_c0), cVar4 == '\0')) {
                FUN_1417637e0(auStack_c0);
              }
            }
          }
          uVar5 = uVar10 + 0x1f;
          if (-1 < (int)uVar10) {
            uVar5 = uVar10;
          }
          uVar5 = (int)uVar5 >> 5;
          uVar6 = (ulonglong)uVar5;
          uVar11 = (uint)(-1L << ((byte)uVar10 & 0x1f) + 1) & *(uint *)(lStack_b0 + uVar6 * 4);
          if (uVar11 == 0) {
            do {
              if (uStack_a8 - 1 == (int)uVar6) goto code_r0x000140fd5e0e;
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
              uVar11 = *(uint *)(lStack_b0 + (ulonglong)uVar5 * 4);
            } while (uVar11 == 0);
          }
          uVar10 = 0;
          for (; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
            uVar10 = uVar10 + 1;
          }
          uVar10 = uVar5 << 5 | uVar10;
        } while (((int)uVar10 < (int)(uint)uStack_a6) && (uVar10 != 0xffffffff));
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uStack_a8 != uVar6);
  }
code_r0x000140fd5e0e:
  FreeGameMemory();
  return;
}

