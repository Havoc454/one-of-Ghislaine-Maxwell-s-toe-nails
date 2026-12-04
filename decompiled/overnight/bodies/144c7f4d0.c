/* 144c7f4d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144c7f4d0(longlong *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  longlong unaff_GS_OFFSET;
  int iStack_90;
  uint uStack_8c;
  longlong lStack_88;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined1 uStack_6c;
  undefined2 uStack_6b;
  undefined4 uStack_69;
  undefined2 uStack_65;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_44;
  
  lVar9 = *param_1;
  uStack_78 = (undefined4)param_1[2];
  lVar10 = param_1[1];
  lVar11 = *(longlong *)(lVar9 + 8);
  lVar8 = *(longlong *)(lVar11 + 0x38);
  if (lVar8 == 0) {
    return;
  }
  auStack_60 = ZEXT816(0);
  uStack_74 = 3;
  uStack_6b = 0x101;
  uStack_69 = 0;
  uStack_65 = 0;
  uStack_50 = 0;
  uStack_6c = *(undefined1 *)(lVar8 + 10);
  lVar8 = JumpTo_144dd0bd0_144eae890(*(undefined4 *)(lVar10 + 0x110));
  if (lVar8 == 0) {
    return;
  }
  iVar2 = *(int *)(lVar11 + 0x40);
  iVar14 = 1;
  if (iVar2 == 1) {
code_r0x000145bb4889:
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    iStack_90 = iVar14 * 4 + 4;
    FUN_145bb4ca0(lVar10);
    if (((*(byte *)(lVar9 + 0x88) & 0x20) == 0) && (*(char *)(lVar9 + 0x149) == '\0')) {
      FUN_14065dc50(lVar10);
      *(undefined1 *)(lVar9 + 0x149) = 1;
    }
  }
  else if (iVar2 != 2) {
    if (iVar2 != 4) {
      iVar14 = 0;
    }
    goto code_r0x000145bb4889;
  }
  iVar2 = *(int *)(lVar9 + 0x11c);
  bVar1 = *(byte *)(lVar9 + 0x118);
  if ((iVar2 == 0 & bVar1) == 1) {
    cVar6 = FUN_14503fa60(lVar9 + 0xa0,4);
    if (cVar6 != '\0') {
      FUN_145100600(lVar9 + 0xa0,&iStack_90);
      plVar5 = (longlong *)CONCAT44(uStack_8c,iStack_90);
      if (plVar5 != (longlong *)0x0) {
        if ((char)plVar5[0x62] == '\x01') {
          (**(code **)(*plVar5 + 0x250))(plVar5,4);
        }
        lVar11 = FUN_1453d5d80((int)plVar5[0x22]);
        auStack_60._0_8_ = lVar11;
        goto code_r0x000145bb49c3;
      }
    }
  }
  else {
    if ((iVar2 == 2 & bVar1) == 1) {
      uVar3 = *(uint *)(lVar9 + 0x138);
      if (uVar3 == 0x1ffff) {
code_r0x000145bb4c8e:
        lVar11 = 0;
      }
      else {
        uVar13 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
        if (((~uVar13 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) ||
           ((uVar13 & 0x7fe0000) != (uVar3 & 0xfffe0000))) goto code_r0x000145bb4c8e;
        lVar11 = (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + *_DAT_14abbe2e8;
      }
      auStack_60._0_8_ = lVar11;
      goto code_r0x000145bb49c3;
    }
    lVar11 = 0;
    if ((bVar1 == 0) || (iVar2 != 1)) goto code_r0x000145bb49c3;
    lVar11 = *(longlong *)(*(longlong *)(lVar9 + 8) + 0x38);
    FUN_1413ce3c0(&iStack_90);
    if ((int *)(lVar11 + 0x30) == &iStack_90) {
      uVar15 = (ulonglong)uStack_8c;
    }
    else {
      uStack_8c = 0;
      uVar3 = *(uint *)(lVar11 + 0x34);
      uVar15 = (ulonglong)uVar3;
      if (uVar15 == 0) {
        uVar15 = 0;
      }
      else {
        uVar4 = *(undefined8 *)(lVar11 + 0x38);
        FUN_1418d8b20(&iStack_90,uVar15);
        Import_memcpy_145f40560(lStack_88,uVar4,uVar15 << 2);
        uStack_8c = uVar3;
      }
    }
    lVar11 = lStack_88;
    cVar6 = FUN_141a1b600(0xfe6618c2,uVar15,lStack_88);
    if (cVar6 != '\0') {
      lVar11 = FUN_1404dd470(*(undefined4 *)(lVar8 + 0x9c));
      if (((lVar11 != 0) &&
          (lVar12 = JumpTo_140dfa9b0_140dfa9a0
                              (*(undefined4 *)(*(longlong *)(lVar11 + 0x10) + 0x60),
                               *(undefined8 *)(*(longlong *)(lVar11 + 0x10) + 0x68),lVar9 + 0x120),
          lVar12 != 0)) && (cVar6 = FUN_144fa9440(lVar12,lVar11), cVar6 == '\0')) {
        FUN_141794cb0(lVar11 + 400,&uStack_44,lVar12,0,0x7f13eb4a);
        cVar6 = FUN_144fc2ca0(uStack_44);
        if (cVar6 != '\0') {
          uStack_8c = 0;
          if (lStack_88 == 0) {
            return;
          }
          FreeGameMemory();
          return;
        }
      }
      lVar11 = lStack_88;
    }
    uStack_8c = 0;
    if (lVar11 != 0) {
      FreeGameMemory(lVar11);
    }
  }
  lVar11 = 0;
code_r0x000145bb49c3:
  lVar8 = FUN_141323580(_DAT_14ab56e30,lVar8);
  if ((lVar8 != 0) &&
     ((lVar11 == 0 || (cVar6 = FUN_144c7f4f0(*(undefined4 *)(lVar11 + 0x9c)), cVar6 == '\0')))) {
    auStack_60._8_4_ = *(undefined4 *)(lVar9 + 0x130);
    cVar6 = Call_1405332f0_140a4ab00(lVar8 + 0x10,lVar9 + 0x120,0);
    if (cVar6 != '\0') {
      *(byte *)(lVar9 + 0x98) = *(byte *)(lVar9 + 0x98) | 1;
      cVar6 = *(char *)(*(longlong *)(lVar10 + 0x48) + 0x50);
      cVar7 = FUN_1453597b0(*(undefined8 *)(lVar10 + 8),0x25);
      if (((cVar7 != '\0') || (cVar6 != '\0')) &&
         ((lVar9 = FUN_144fc2bb0(*(undefined4 *)(lVar8 + 0x17c),*(undefined8 *)(lVar8 + 0x180),
                                 lVar9 + 0x120), lVar9 != 0 &&
          (uVar3 = *(uint *)(lVar9 + 0x18), uVar3 != 0x1ffff)))) {
        uVar13 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
        if ((((~uVar13 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
            (uVar13 = uVar13 & 0x7fe0000, uVar13 == (uVar3 & 0xfffe0000))) &&
           (lVar9 = *_DAT_14abbe2e8, lVar9 != 0)) {
          uVar15 = (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
          if ((cVar6 != '\0') &&
             (lVar10 = FUN_144e29d40(*(undefined4 *)(lVar9 + 0x9c + uVar15),uVar13,0), lVar10 != 0))
          {
            FUN_14128acf0(lVar10,1);
          }
          if ((cVar7 != '\0') &&
             (lVar9 = FUN_14523f870(*(undefined4 *)(lVar9 + 0x9c + uVar15)), lVar9 != 0)) {
            FUN_141018080(lVar9,0);
          }
        }
      }
    }
  }
  return;
}

