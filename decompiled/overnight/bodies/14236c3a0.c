/* 14236c3a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142d566de) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14236c3a0(uint *param_1)

{
  float *pfVar1;
  byte bVar2;
  uint uVar3;
  longlong *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 unaff_RBP;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_240 [32];
  undefined8 uStack_220;
  uint auStack_208 [14];
  uint uStack_1d0;
  longlong lStack_130;
  short sStack_126;
  GameString16 GStack_e8;
  undefined4 uStack_d8;
  
  uVar3 = *param_1;
  if (uVar3 != 0x1ffff) {
    uVar13 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
    if (((~uVar13 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
       ((uVar13 & 0x7fe0000) == (uVar3 & 0xfffe0000))) {
      lVar12 = (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abbe8c8[1]) + *_DAT_14abbe8c8;
      goto LAB_14236c3ea;
    }
  }
  lVar12 = 0;
LAB_14236c3ea:
  uVar3 = param_1[1];
  if (uVar3 != 0x1ffff) {
    uVar13 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
    if ((((~uVar13 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar13 & 0x7fe0000) == (uVar3 & 0xfffe0000))) && (*_DAT_14abb6918 != 0 && lVar12 != 0)) {
      lVar11 = *_DAT_14abb6918 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abb6918[1]);
      cVar8 = FUN_140518c70();
      if (((cVar8 != '\0') &&
          (lVar10 = FUN_144eb3750(*(undefined4 *)(lVar12 + 0x9c)), lVar10 == 0 || lVar10 == lVar11))
         && (iVar9 = FUN_1410a9b10(lVar11), iVar9 == 0)) {
        FUN_14038a7e0(auStack_240);
        cVar8 = FUN_144e681a0(*(undefined4 *)(lVar12 + 0x9c),auStack_240);
        if (cVar8 != '\0') {
          fVar14 = (float)FUN_1432eae90(uStack_220);
          bVar2 = *(byte *)(lVar12 + 0x30);
          fVar14 = fVar14 * 0.5 * fVar14 * 0.5;
          cVar8 = FUN_144dd12a0(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),bVar2) & 0xffffffff,
                                *(undefined4 *)(lVar12 + 0x9c),auStack_208);
          fVar6 = 0.0;
          fVar7 = 0.0;
          fVar5 = 0.0;
          fVar15 = 0.0;
          if (cVar8 != '\0') {
            pfVar1 = (float *)(*(longlong *)(*(longlong *)((ulonglong)bVar2 * 8 + 0x14a951468) + 8)
                              + (ulonglong)auStack_208[0] * 0x10);
            fVar15 = *pfVar1;
            fVar5 = pfVar1[1];
            fVar6 = pfVar1[2];
            fVar7 = pfVar1[3];
          }
          auVar16._0_4_ = fVar15 * fVar15;
          auVar16._4_4_ = fVar5 * fVar5;
          auVar16._8_4_ = fVar6 * fVar6;
          auVar16._12_4_ = fVar7 * fVar7;
          auVar16 = vblendps_avx(auVar16,ZEXT416(0),8);
          auVar16 = vhaddps_avx(auVar16,auVar16);
          auVar16 = vhaddps_avx(auVar16,auVar16);
          if (((fVar14 <= auVar16._0_4_) &&
              (lVar12 = FUN_145226dc0(*(undefined4 *)(lVar11 + 0x9c)), lVar12 != 0)) &&
             (uVar3 = *(uint *)(lVar12 + 0x660), uVar3 != 0x1ffff)) {
            uVar13 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
            if ((~uVar13 & *(uint *)(_DAT_14abb6918 + 6)) == 0) {
              uVar13 = uVar13 & 0x7fe0000;
              if ((uVar13 == (uVar3 & 0xfffe0000)) && (lVar12 = *_DAT_14abb6918, lVar12 != 0)) {
                lVar10 = _DAT_14abb6918[1];
                FUN_1407d1e30(auStack_208,uVar3 & 0xfffe0000,uVar13,0);
                uStack_d8 = 0xae64642c;
                plVar4 = *(longlong **)((ulonglong)*(byte *)(lVar11 + 0x30) * 8 + 0x14abbe7c0);
                uVar13 = (uint)((ulonglong)(lVar11 - *plVar4) / (ulonglong)*(uint *)(plVar4 + 1)) &
                         0x1ffff;
                uStack_1d0 = (*(byte *)(lVar11 + 0x30) & 0x1f) << 0x11 | uVar13 |
                             (*(uint *)(plVar4[5] + (ulonglong)uVar13 * 4) & 0x7fe0000) << 5;
                FUN_141774370(lVar12 + (ulonglong)((uVar3 & 0x1ffff) * (int)lVar10),auStack_208,0);
                ReleaseGameString(&GStack_e8);
                if ((sStack_126 != 0) && (lStack_130 != 0)) {
                  FreeGameMemory();
                }
              }
            }
          }
        }
      }
      return;
    }
  }
  return;
}

