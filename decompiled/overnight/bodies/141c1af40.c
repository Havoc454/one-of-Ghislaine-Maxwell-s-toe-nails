/* 141c1af40 | Ghidra decompilation */

void FUN_141c1af40(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  uint param_5,longlong param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uStack_98;
  uint uStack_94;
  longlong *plStack_90;
  ulonglong *puStack_88;
  uint auStack_80 [2];
  longlong lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  longlong lStack_50;
  longlong lStack_48;
  
  lVar10 = *(longlong *)(param_3 + 0x10);
  FUN_141848cd0(lVar10 + 0x40,auStack_80);
  if ((char)auStack_80[0] != '\x01') {
    return;
  }
  uStack_98 = 0;
  if (param_5 == 0) {
    uVar14 = *(uint *)(lVar10 + 0x60);
code_r0x000141c1b07c:
    puStack_88 = (ulonglong *)(lVar10 + 0x60);
    uStack_94 = uVar14 - uStack_98;
    uVar11 = uStack_98;
  }
  else {
    FUN_140d3fc30(param_6,auStack_80,&uStack_98);
    if ((char)auStack_80[0] != '\x01') {
      return;
    }
    uVar14 = *(uint *)(lVar10 + 0x60);
    uStack_94 = 0;
    if ((int)uStack_98 < 0) {
      uStack_98 = uStack_98 + uVar14;
    }
    uVar11 = uStack_98;
    puStack_88 = (ulonglong *)(lVar10 + 0x60);
    if (param_5 == 1) goto code_r0x000141c1b07c;
    FUN_140d5fa90(param_6 + 0x20,auStack_80,&uStack_94);
    if ((char)auStack_80[0] != '\x01') {
      return;
    }
    uVar7 = uStack_94 + uVar11;
    if ((int)uVar7 < 0 || uVar14 < uVar7) {
      lVar10 = *(longlong *)(lVar10 + 0x50);
      FUN_1417f52e0(auStack_80,0x465,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x218));
      FUN_1417f52d0(lVar10,auStack_80);
      piVar1 = (int *)(lStack_78 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_140d0a190();
        return;
      }
      return;
    }
  }
  uVar7 = uStack_94;
  lVar17 = *(longlong *)(lVar10 + 0x28);
  plStack_90 = (longlong *)CONCAT44(plStack_90._4_4_,uVar14);
  lVar8 = FUN_140d04ce0(*(undefined4 *)(lVar17 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar17 + 0x98) + 0x48));
  if (lVar8 == 0) {
    lVar17 = 0;
  }
  else {
    InitObject_VTable_146730050_141b76bf0(lVar8,lVar17);
    lVar17 = lVar8;
  }
  auStack_80[0] = 0;
  lStack_78 = 0;
  FUN_140d04cd0(auStack_80,lVar17);
  FUN_145490090(param_4,auStack_80);
  if (9 < (auStack_80[0] & 0x1e)) {
    if ((auStack_80[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_80);
    }
  }
  if ((int)uVar11 < 0 || (int)plStack_90 < (int)uVar11) {
    return;
  }
  plVar15 = (longlong *)(lVar10 + 0x58);
  uVar16 = (ulonglong)uVar7;
  uVar12 = (ulonglong)uVar11;
  plStack_90 = plVar15;
  if (uVar7 == 0) {
    lVar17 = *(longlong *)(lVar10 + 0x60);
    if (lVar17 == 0) goto code_r0x000141c1b36f;
  }
  else {
    lStack_48 = lVar8 + 0x40;
    lStack_50 = lVar8 + 0x58;
    lVar17 = uVar12 << 5;
    uStack_60 = uVar16;
    uStack_58 = uVar12;
    do {
      if (*puStack_88 <= uVar12) break;
      lVar4 = *plStack_90;
      FUN_141848cd0(lStack_48,auStack_80);
      if ((char)auStack_80[0] == '\x01') {
        FUN_141496eb0(lStack_50,*(undefined8 *)(lVar8 + 0x70),*(longlong *)(lVar8 + 0x60) + 1);
        lVar5 = *(longlong *)(lVar8 + 0x58);
        lVar9 = *(longlong *)(lVar8 + 0x60) * 0x20;
        *(undefined4 *)(lVar5 + -0x20 + lVar9) = *(undefined4 *)(lVar4 + lVar17);
        *(undefined8 *)(lVar5 + -0x18 + lVar9) = *(undefined8 *)(lVar4 + 8 + lVar17);
        puVar2 = (undefined8 *)(lVar4 + 0x10 + lVar17);
        uVar6 = puVar2[1];
        puVar3 = (undefined8 *)(lVar5 + -0x10 + lVar9);
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        if (9 < (*(uint *)(lVar4 + lVar17) & 0x1e)) {
          if ((*(uint *)(lVar4 + lVar17) >> 9 & 1) == 0) {
            FUN_145490100(lVar4 + lVar17);
          }
          else {
            FUN_140d069b0(*(undefined8 *)(lVar4 + 8 + lVar17));
          }
        }
      }
      lVar17 = lVar17 + 0x20;
      uVar12 = uVar12 + 1;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    uVar12 = uStack_58;
    plVar15 = plStack_90;
    if (*(ulonglong *)(lVar10 + 0x60) == uStack_60) {
code_r0x000141c1b36f:
      plVar15 = plStack_90;
      FUN_141496eb0(plStack_90,*(undefined8 *)(lVar10 + 0x70),0);
      goto code_r0x000141c1b298;
    }
    puVar13 = (uint *)(*plStack_90 + -0x20 + uStack_58 * 0x20 + uStack_60 * 0x20);
    uVar16 = uStack_60;
    do {
      if (9 < (*puVar13 & 0x1e)) {
        if ((*puVar13 >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(puVar13);
        }
      }
      puVar13 = puVar13 + -8;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    lVar17 = *(longlong *)(lVar10 + 0x60);
    uVar16 = uStack_60;
  }
  lVar8 = uVar12 * 0x20 + *plVar15;
  Import_memmove_145f40570(lVar8,uVar16 * 0x20 + lVar8,((lVar17 - uVar16) - uVar12) * 0x20);
  *(longlong *)(lVar10 + 0x60) = *(longlong *)(lVar10 + 0x60) - uVar16;
code_r0x000141c1b298:
  if (2 < param_5) {
    uVar14 = uStack_98;
    if ((int)(uint)*puStack_88 < (int)uStack_98) {
      uVar14 = (uint)*puStack_88;
    }
    puVar13 = (uint *)(param_6 + 0x40);
    uVar12 = (ulonglong)(param_5 - 2);
    lVar10 = (longlong)(int)uVar14;
    do {
      uVar14 = *puVar13;
      lStack_78 = *(longlong *)(puVar13 + 2);
      uStack_70 = *(undefined8 *)(puVar13 + 4);
      uStack_68 = *(undefined8 *)(puVar13 + 6);
      auStack_80[0] = uVar14;
      if ((uVar14 & 0x1e) < 10) {
        FUN_141497150(plVar15,lVar10,auStack_80);
      }
      else {
        if ((uVar14 >> 9 & 1) == 0) {
          FUN_145490100(puVar13);
        }
        else {
          FUN_140d069b0();
        }
        FUN_141497150(plVar15,lVar10,auStack_80);
        if ((uVar14 >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_80);
        }
      }
      lVar10 = lVar10 + 1;
      puVar13 = puVar13 + 8;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  return;
}

