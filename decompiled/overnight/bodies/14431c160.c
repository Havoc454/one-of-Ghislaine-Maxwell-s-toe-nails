/* 14431c160 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14431c160(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  float fStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint *puStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  code *pcStack_28;
  
  uVar5 = *param_1;
  if (uVar5 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
    if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar2 & 0x7fe0000) == (uVar5 & 0xfffe0000))) {
      lVar10 = (ulonglong)((uVar5 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      goto LAB_14431c1aa;
    }
  }
  lVar10 = 0;
LAB_14431c1aa:
  uVar5 = param_1[1];
  if (uVar5 == 0x1ffff) {
    return;
  }
  uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
  if ((~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) {
    return;
  }
  if ((uVar2 & 0x7fe0000) != (uVar5 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abbe2e8 == 0 || lVar10 == 0) {
    return;
  }
  lVar8 = *_DAT_14abbe2e8 + (ulonglong)((uVar5 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
  if (lVar10 == 0 || lVar8 == 0) {
    return;
  }
  FUN_14509ce30(lVar8,CONCAT71((int7)((ulonglong)lVar10 >> 8),1),0,0);
  lVar6 = FUN_14520f7a0(*(undefined4 *)(lVar10 + 0x9c));
  if (lVar6 == 0) {
    return;
  }
  cVar3 = FUN_144fde3f0(lVar6 + 0xbc0);
  if (cVar3 == '\0') {
    return;
  }
  FUN_142daf0e0(lVar6,&uStack_d8);
  plVar7 = (longlong *)FUN_142da4c20(lVar6,1);
  if ((*plVar7 != 0) && ((*(byte *)(*plVar7 + 0xd2) & 0x40) != 0)) {
    FUN_144e43940(&uStack_98,*(undefined8 *)(lVar8 + 0x38));
    uVar9 = (ulonglong)((uStack_98 & 0xffff) << 4);
    if (((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar9) == (short)(uStack_98 >> 0x10)
         ) && ((lVar11 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar9), lVar11 != 0 &&
               (lVar11 = *(longlong *)(*(longlong *)(lVar11 + 8) + 0x20), lVar11 != 0)))) &&
       ((*(char *)(lVar11 + 0x10) != '\x06' ||
        (((short)uStack_94 == -2 ||
         (((uVar4 = FUN_1403dc2f0(), uVar4 != 0xffff && (uVar4 < *(ushort *)(lVar11 + 0x9a))) &&
          (lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x70) + (ulonglong)uVar4 * 8), lVar11 != 0)
          ))))))) {
      fStack_a0 = (*(float *)(lVar11 + 0x28) + *(float *)(lVar11 + 0x38)) * -0.5 +
                  *(float *)(lVar11 + 0x28) + fStack_a0;
    }
  }
  uVar5 = *(uint *)(lVar6 + 0xc00);
  uStack_94 = 0x1ffff;
  uVar9 = (ulonglong)uVar5 & 0x1ffff;
  if (uVar9 != 0x1ffff) {
    plVar7 = *(longlong **)((ulonglong)(uVar5 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
    uStack_94 = 0x1ffff;
    if (plVar7 != (longlong *)0x0) {
      uVar2 = *(uint *)(plVar7[5] + uVar9 * 4);
      uStack_94 = 0x1ffff;
      if ((((uVar2 >> 0x11 & 0x3ff) == uVar5 >> 0x16) &&
          ((uVar2 & *(uint *)(plVar7 + 6)) == *(uint *)(plVar7 + 6))) && (*plVar7 != 0)) {
        lVar6 = *plVar7 + (ulonglong)(uint)((int)uVar9 * (int)plVar7[1]);
        bVar1 = *(byte *)(lVar6 + 0x30);
        if ((0x1cU >> (bVar1 & 0x1f) & 1) != 0) {
          plVar7 = *(longlong **)((ulonglong)(uint)bVar1 * 8 + 0x14abbe7c0);
          uVar5 = (uint)((ulonglong)(lVar6 - *plVar7) / (ulonglong)*(uint *)(plVar7 + 1)) & 0x1ffff;
          uStack_94 = (bVar1 & 0x1f) << 0x11 | uVar5 |
                      (*(uint *)(plVar7[5] + (ulonglong)uVar5 * 4) & 0x7fe0000) << 5;
        }
      }
    }
  }
  uStack_98 = (uint)((ulonglong)(lVar8 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)
                    ) & 0x1ffff;
  uStack_98 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uStack_98 * 4) & 0xfffe0000 | uStack_98;
  uStack_50 = CONCAT44(uStack_9c,fStack_a0);
  uStack_90 = (uint)((ulonglong)(lVar10 - *_DAT_14abb6918) /
                    (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
  puStack_40 = &uStack_98;
  pcStack_38 = FUN_1443127f0;
  uStack_90 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_90 * 4) & 0xfffe0000 | uStack_90;
  uStack_88 = uStack_d8;
  uStack_80 = uStack_d0;
  uStack_78 = uStack_c8;
  uStack_70 = uStack_c0;
  uStack_68 = uStack_b8;
  uStack_60 = uStack_b0;
  uStack_58 = uStack_a8;
  puStack_30 = &UNK_144312ed0;
  pcStack_28 = NoOp_140004380;
  FUN_1402e5b80(4);
  return;
}

