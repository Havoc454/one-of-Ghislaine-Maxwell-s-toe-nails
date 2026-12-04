/* 1457bcdd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1457bcdd0(longlong param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong *plVar4;
  undefined1 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  char *pcVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ushort uVar17;
  uint uVar18;
  undefined8 uStack_d8;
  char cStack_d0;
  longlong *plStack_c8;
  uint uStack_bc;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  ushort uStack_a8;
  undefined2 uStack_a6;
  undefined1 uStack_a4;
  undefined2 uStack_a3;
  uint uStack_a1;
  undefined4 uStack_9d;
  undefined1 uStack_99;
  longlong *plStack_90;
  ulonglong uStack_88;
  longlong lStack_80;
  ulonglong uStack_78;
  longlong lStack_70;
  ushort uStack_66;
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  plVar9 = (longlong *)(param_1 + 0x1270);
  FUN_14140f340(&uStack_60);
  uStack_d8 = 0;
  cStack_d0 = 0;
  plVar13 = (longlong *)(param_1 + 0x12f0);
  FUN_145887e90(&uStack_b8,0);
  cVar3 = (char)uStack_b8;
  uStack_d8 = CONCAT71(uStack_d8._1_7_,(char)uStack_b8);
  puVar10 = *(undefined8 **)(param_1 + 0x12f8);
  plStack_c8 = plVar13;
  if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
    FUN_14175c760(plVar13,puVar10,&uStack_d8);
    puVar10 = *(undefined8 **)(param_1 + 0x12f8);
  }
  else {
    if (puVar10 == (undefined8 *)0x0) {
      lVar8 = 0;
    }
    else {
      *(char *)(puVar10 + 1) = cStack_d0;
      *puVar10 = uStack_d8;
      lVar8 = *(longlong *)(param_1 + 0x12f8);
    }
    puVar10 = (undefined8 *)(lVar8 + 9);
    *(undefined8 **)(param_1 + 0x12f8) = puVar10;
  }
  if (cVar3 != uStack_b8._1_1_) {
    uStack_d8 = CONCAT71(uStack_d8._1_7_,uStack_b8._1_1_);
    if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
      FUN_14175c760(plVar13,puVar10,&uStack_d8);
      puVar10 = *(undefined8 **)(param_1 + 0x12f8);
    }
    else {
      if (puVar10 == (undefined8 *)0x0) {
        lVar8 = 0;
      }
      else {
        *(char *)(puVar10 + 1) = cStack_d0;
        *puVar10 = uStack_d8;
        lVar8 = *(longlong *)(param_1 + 0x12f8);
      }
      puVar10 = (undefined8 *)(lVar8 + 9);
      *(undefined8 **)(param_1 + 0x12f8) = puVar10;
    }
  }
  FUN_145887e90(&uStack_b8,1);
  plVar13 = plStack_c8;
  uStack_d8 = CONCAT71(uStack_d8._1_7_,(char)uStack_b8);
  if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
    FUN_14175c760(plStack_c8,puVar10,&uStack_d8);
  }
  else {
    if (puVar10 == (undefined8 *)0x0) {
      lVar8 = 0;
    }
    else {
      *(char *)(puVar10 + 1) = cStack_d0;
      *puVar10 = uStack_d8;
      lVar8 = *(longlong *)(param_1 + 0x12f8);
    }
    *(longlong *)(param_1 + 0x12f8) = lVar8 + 9;
  }
  if ((char)uStack_b8 != uStack_b8._1_1_) {
    uStack_d8 = CONCAT71(uStack_d8._1_7_,uStack_b8._1_1_);
    puVar10 = *(undefined8 **)(param_1 + 0x12f8);
    if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
      FUN_14175c760(plVar13,puVar10,&uStack_d8);
    }
    else {
      if (puVar10 == (undefined8 *)0x0) {
        lVar8 = 0;
      }
      else {
        *(char *)(puVar10 + 1) = cStack_d0;
        *puVar10 = uStack_d8;
        lVar8 = *(longlong *)(param_1 + 0x12f8);
      }
      *(longlong *)(param_1 + 0x12f8) = lVar8 + 9;
      plVar13 = plStack_c8;
    }
  }
  uStack_d8 = 0;
  cStack_d0 = 0;
  uVar5 = JumpTo_1457bcdf0_1457bcde0();
  uStack_d8 = CONCAT71(uStack_d8._1_7_,uVar5);
  puVar10 = *(undefined8 **)(param_1 + 0x12f8);
  if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
    FUN_14175c760(plVar13,puVar10,&uStack_d8);
    puVar10 = *(undefined8 **)(param_1 + 0x12f8);
  }
  else {
    if (puVar10 == (undefined8 *)0x0) {
      lVar8 = 0;
    }
    else {
      *(char *)(puVar10 + 1) = cStack_d0;
      *puVar10 = uStack_d8;
      lVar8 = *(longlong *)(param_1 + 0x12f8);
    }
    puVar10 = (undefined8 *)(lVar8 + 9);
    *(undefined8 **)(param_1 + 0x12f8) = puVar10;
    plVar13 = plStack_c8;
  }
  uStack_d8 = CONCAT71(uStack_d8._1_7_,0x31);
  cStack_d0 = 0x14;
  if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
    FUN_14175c760(plVar13,puVar10,&uStack_d8);
    puVar10 = *(undefined8 **)(param_1 + 0x12f8);
  }
  else {
    if (puVar10 == (undefined8 *)0x0) {
      lVar8 = 0;
    }
    else {
      *(undefined1 *)(puVar10 + 1) = 0x14;
      *puVar10 = uStack_d8;
      lVar8 = *(longlong *)(param_1 + 0x12f8);
    }
    puVar10 = (undefined8 *)(lVar8 + 9);
    *(undefined8 **)(param_1 + 0x12f8) = puVar10;
  }
  uStack_d8 = CONCAT71(uStack_d8._1_7_,0x1a);
  cStack_d0 = '\0';
  if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
    FUN_14175c760(plVar13,puVar10,&uStack_d8);
    puVar10 = *(undefined8 **)(param_1 + 0x12f8);
  }
  else {
    if (puVar10 == (undefined8 *)0x0) {
      lVar8 = 0;
    }
    else {
      *(undefined1 *)(puVar10 + 1) = 0;
      *puVar10 = uStack_d8;
      lVar8 = *(longlong *)(param_1 + 0x12f8);
    }
    puVar10 = (undefined8 *)(lVar8 + 9);
    *(undefined8 **)(param_1 + 0x12f8) = puVar10;
    plVar13 = plStack_c8;
  }
  uStack_d8 = CONCAT71(uStack_d8._1_7_,0x1c);
  if (puVar10 == *(undefined8 **)(param_1 + 0x1300)) {
    FUN_14175c760(plVar13,puVar10,&uStack_d8);
    pcVar11 = *(char **)(param_1 + 0x12f8);
  }
  else {
    if (puVar10 == (undefined8 *)0x0) {
      lVar8 = 0;
    }
    else {
      *(char *)(puVar10 + 1) = cStack_d0;
      *puVar10 = uStack_d8;
      lVar8 = *(longlong *)(param_1 + 0x12f8);
    }
    pcVar11 = (char *)(lVar8 + 9);
    *(char **)(param_1 + 0x12f8) = pcVar11;
  }
  uVar2 = uStack_d8;
  uStack_d8 = CONCAT71(uStack_d8._1_7_,0x57);
  uVar7 = uStack_d8;
  for (pcVar6 = (char *)*plVar13; uStack_d8 = uVar7, pcVar6 != pcVar11; pcVar6 = pcVar6 + 9) {
    if ((((((*pcVar6 == 'W') && (uStack_d8._1_1_ = SUB81(uVar2,1), pcVar6[1] == uStack_d8._1_1_)) &&
          (uStack_d8._2_1_ = SUB81(uVar2,2), pcVar6[2] == uStack_d8._2_1_)) &&
         ((uStack_d8._3_1_ = SUB81(uVar2,3), pcVar6[3] == uStack_d8._3_1_ &&
          (uStack_d8._4_1_ = SUB81(uVar2,4), pcVar6[4] == uStack_d8._4_1_)))) &&
        ((uStack_d8._5_1_ = SUB81(uVar2,5), pcVar6[5] == uStack_d8._5_1_ &&
         ((uStack_d8._6_1_ = SUB81(uVar2,6), pcVar6[6] == uStack_d8._6_1_ &&
          (uStack_d8._7_1_ = SUB81(uVar2,7), pcVar6[7] == uStack_d8._7_1_)))))) &&
       (pcVar6[8] == cStack_d0)) goto code_r0x00014175c043;
  }
  if (pcVar11 == *(char **)(param_1 + 0x1300)) {
    FUN_14175c760(plVar13,pcVar11,&uStack_d8);
    pcVar11 = *(char **)(param_1 + 0x12f8);
  }
  else {
    if (pcVar11 == (char *)0x0) {
      lVar8 = 0;
    }
    else {
      pcVar11[8] = cStack_d0;
      *(undefined8 *)pcVar11 = uVar7;
      lVar8 = *(longlong *)(param_1 + 0x12f8);
    }
    pcVar11 = (char *)(lVar8 + 9);
    *(char **)(param_1 + 0x12f8) = pcVar11;
  }
code_r0x00014175c043:
  uVar12 = ((longlong)pcVar11 - *(longlong *)(param_1 + 0x12f0)) * -0x71c71c71c71c71c7;
  uVar18 = (uint)uVar12;
  if (*(ushort *)(param_1 + 0x12ea) < uVar18) {
    FUN_1415071c0((longlong *)(param_1 + 0x12e0),uVar12 & 0xffffffff,
                  *(undefined2 *)(param_1 + 0x12e8));
  }
  *(short *)(param_1 + 0x12e8) = (short)uVar12;
  if (0 < (int)uVar18) {
    uStack_78 = (ulonglong)(uVar18 & 0x7fffffff);
    uVar12 = 0;
    plStack_90 = (longlong *)(param_1 + 0x12e0);
    do {
      plVar4 = plStack_90;
      lVar14 = uVar12 * 0x10;
      uStack_b8 = uStack_60;
      uStack_b0 = uStack_58;
      uStack_a8 = (ushort)uStack_50;
      uStack_a6 = (undefined2)((ulonglong)uStack_50 >> 0x10);
      uStack_a4 = (undefined1)((ulonglong)uStack_50 >> 0x20);
      uStack_a3 = (undefined2)((ulonglong)uStack_50 >> 0x28);
      uStack_a1._0_1_ = (undefined1)((ulonglong)uStack_50 >> 0x38);
      uStack_a1._1_3_ = (undefined3)uStack_48;
      uStack_9d = (undefined4)((ulonglong)uStack_48 >> 0x18);
      uStack_99 = (undefined1)((ulonglong)uStack_48 >> 0x38);
      lVar15 = *plStack_90;
      lVar8 = lVar15 + lVar14;
      uStack_88 = uVar12;
      if (*(ushort *)(lVar15 + 10 + lVar14) < 2) {
        FUN_1415070a0(lVar8,2,*(undefined2 *)(lVar8 + 8));
        lVar15 = *plVar4;
      }
      *(undefined2 *)(lVar8 + 8) = 2;
      lStack_70 = uStack_88 * 9;
      uStack_99 = *(undefined1 *)(*plVar13 + 8 + lStack_70);
      uVar7 = *(undefined8 *)(*plVar13 + lStack_70);
      uStack_a1 = (uint)uVar7;
      uStack_9d = (undefined4)((ulonglong)uVar7 >> 0x20);
      uStack_a8 = _DAT_149c3d7e8;
      uStack_a4 = uRam000000014a9583d8;
      lVar8 = *(longlong *)(lVar15 + lVar14);
      if (*(ushort *)(lVar8 + 10) < 0x1d) {
        FUN_141506f80(lVar8,0x1d,*(undefined2 *)(lVar8 + 8));
      }
      uVar12 = 0;
      *(undefined2 *)(lVar8 + 8) = 0x1d;
      lStack_80 = lVar14;
      do {
        if (uVar12 == *(byte *)(param_1 + 0x1295)) {
          uStack_b0 = uRam0000000149dd6f38;
        }
        else {
          uStack_b0 = 0;
        }
        uStack_a6 = *(undefined2 *)(param_1 + 0x12b4);
        lVar15 = uVar12 * 0x10;
        uStack_bc = *(uint *)(*(longlong *)(*plVar9 + 0xc68) + uVar12 * 4);
        uVar18 = uStack_bc >> 0x18;
        lVar8 = **(longlong **)(*(longlong *)(param_1 + 0x12e0) + lVar14);
        plVar13 = (longlong *)(lVar8 + lVar15);
        uVar17 = (ushort)(byte)(uStack_bc >> 0x18);
        if (*(ushort *)(lVar8 + 10 + lVar15) < uVar18) {
          uVar1 = *(ushort *)(plVar13 + 1);
          lVar8 = *plVar13;
          lVar14 = AllocateGameMemoryAligned(8,uVar18 * 8);
          Import_memcpy_145f40560(lVar14,lVar8,(ulonglong)uVar1 << 3);
          if (lVar8 != 0) {
            FreeGameMemory(lVar8);
          }
          *(ushort *)((longlong)plVar13 + 10) = uVar17;
          *plVar13 = lVar14;
        }
        lVar14 = lStack_80;
        *(ushort *)(plVar13 + 1) = uVar17;
        if (0xffffff < uStack_bc) {
          uVar16 = 0;
          do {
            FUN_14175c6c0(&uStack_b8,*plVar9,*(undefined1 *)(param_1 + 0x1278 + uVar12),
                          uVar16 & 0xffffffff);
            uVar7 = FUN_140b5a490(&uStack_b8);
            *(undefined8 *)
             (*(longlong *)(**(longlong **)(*(longlong *)(param_1 + 0x12e0) + lVar14) + lVar15) +
             uVar16 * 8) = uVar7;
            uVar16 = uVar16 + 1;
          } while (uVar18 != uVar16);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0x1d);
      uStack_a1 = (uint)*(byte *)(*plStack_c8 + lStack_70);
      uStack_9d = 0;
      uStack_99 = 0x14;
      uStack_a8 = _DAT_149c3d7e8;
      uStack_a4 = uRam000000014a9583d8;
      lVar8 = *(longlong *)(*plStack_90 + lVar14);
      if (*(ushort *)(lVar8 + 0x1a) < 0x1d) {
        FUN_141506f80(lVar8 + 0x10,0x1d,*(undefined2 *)(lVar8 + 0x18));
      }
      uVar12 = 0;
      *(undefined2 *)(lVar8 + 0x18) = 0x1d;
      do {
        if (uVar12 == *(byte *)(param_1 + 0x1295)) {
          uStack_b0 = uRam0000000149dd6f38;
        }
        else {
          uStack_b0 = 0;
        }
        uStack_a6 = *(undefined2 *)(param_1 + 0x12b6);
        lVar15 = uVar12 * 0x10;
        uStack_bc = *(uint *)(*(longlong *)(*plVar9 + 0xc68) + uVar12 * 4);
        uVar18 = uStack_bc >> 0x18;
        lVar8 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x12e0) + lVar14) + 0x10);
        plVar13 = (longlong *)(lVar8 + lVar15);
        uVar17 = (ushort)(byte)(uStack_bc >> 0x18);
        if (*(ushort *)(lVar8 + 10 + lVar15) < uVar18) {
          uVar1 = *(ushort *)(plVar13 + 1);
          lVar8 = *plVar13;
          lVar14 = AllocateGameMemoryAligned(8,uVar18 * 8);
          Import_memcpy_145f40560(lVar14,lVar8,(ulonglong)uVar1 << 3);
          if (lVar8 != 0) {
            FreeGameMemory(lVar8);
          }
          *(ushort *)((longlong)plVar13 + 10) = uVar17;
          *plVar13 = lVar14;
        }
        lVar14 = lStack_80;
        *(ushort *)(plVar13 + 1) = uVar17;
        if (0xffffff < uStack_bc) {
          uVar16 = 0;
          do {
            FUN_14175c6c0(&uStack_b8,*plVar9,*(undefined1 *)(param_1 + 0x1278 + uVar12),
                          uVar16 & 0xffffffff);
            uVar7 = FUN_140b5a490(&uStack_b8);
            *(undefined8 *)
             (*(longlong *)
               (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x12e0) + lVar14) + 0x10) +
               lVar15) + uVar16 * 8) = uVar7;
            uVar16 = uVar16 + 1;
          } while (uVar18 != uVar16);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0x1d);
      uVar12 = uStack_88 + 1;
      plVar13 = plStack_c8;
    } while (uVar12 != uStack_78);
  }
  uStack_b8 = 0x1a;
  uStack_b0 = uStack_b0 & 0xffffffffffffff00;
  uStack_66 = _DAT_149c3d7e8;
  uStack_64 = uRam0000000149dd6f40;
  uStack_62 = DAT_149c3d7e4;
  uStack_61 = 0;
  uVar7 = FUN_145702650(1,&uStack_b8,uRam0000000149dd6f38,&uStack_66,0);
  *(undefined8 *)(param_1 + 0x1308) = uVar7;
  return;
}

