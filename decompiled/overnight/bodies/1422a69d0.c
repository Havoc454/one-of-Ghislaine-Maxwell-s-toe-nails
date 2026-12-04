/* 1422a69d0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001422a6a89) */
/* WARNING: Removing unreachable block (ram,0x0001422a6cd2) */
/* WARNING: Removing unreachable block (ram,0x0001422a6dc5) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x0001474f6658 : 0x0001422a6df8 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1422a69d0(void)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong lVar12;
  int *piVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 uStack_68;
  undefined8 uStack_60;
  longlong *plStack_58;
  longlong lStack_50;
  longlong lStack_48;
  
  FUN_142262df0(0x1474f6a60);
  if (lRam00000001474f6a20 != 0) {
    FreeGameMemory();
  }
  lRam00000001474f6a20 = 0;
  uRam00000001474f6a28 = 0;
  FUN_14087d240(0x1474f6a10);
  if (lRam00000001474f6a18 != 0) {
    FreeGameMemory();
  }
  lRam00000001474f6a18 = 0;
  if ((sRam00000001474f6a0a != 0) && (lRam00000001474f6a00 != 0)) {
    FreeGameMemory();
  }
  plVar15 = plRam00000001474f69e8;
  lStack_50 = 0x147455f40;
  if (plRam00000001474f69e8 != (longlong *)0x0) {
    LOCK();
    plRam00000001474f69e8 = (longlong *)0x0;
    UNLOCK();
    for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)*puVar10) {
      lVar14 = puVar10[1];
      if (lVar14 == 0x1474f69c8 && lVar14 != puVar10[3]) {
        puVar10[1] = *(undefined8 *)(lVar14 + 0x10);
        *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
      }
    }
    lVar14 = auRam00000001474f69d8._0_8_;
    if (*plVar15 == 0x1474f69c8) {
      *plVar15 = auRam00000001474f69d8._0_8_;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auRam00000001474f69d8._8_8_;
      auRam00000001474f69d8 = auVar6 << 0x40;
      if (*plVar15 == 0) {
        plVar15[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar15 + 0x18) = 0;
      }
    }
    else if (plVar15[1] == 0x1474f69c8) {
      plVar15[1] = auRam00000001474f69d8._8_8_;
      auRam00000001474f69d8._8_8_ = 0;
      if (plVar15[1] != 0) {
        *(undefined8 *)(plVar15[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam00000001474f69d8._8_8_ + 0x10) = auRam00000001474f69d8._0_8_;
      *(ulonglong *)(lVar14 + 0x18) = auRam00000001474f69d8._8_8_;
      auRam00000001474f69d8 = ZEXT816(0);
    }
    plVar15[2] = plVar15[2] + -1;
  }
  FUN_1422a8fa0(0x1474f6820);
  if (lRam00000001474f6818 != 0) {
    FUN_14587b740();
  }
  lRam00000001474f6818 = 0;
  if ((ulonglong)uRam00000001474f67fc != 0) {
    lVar14 = (ulonglong)uRam00000001474f67fc << 5;
    lVar17 = lRam00000001474f6800 + 0x14;
    do {
      FUN_144fefc30(lVar17);
      lVar17 = lVar17 + 0x20;
      lVar14 = lVar14 + -0x20;
    } while (lVar14 != 0);
  }
  lVar14 = lRam00000001474f6800;
  uRam00000001474f67fc = 0;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  lRam00000001474f6800 = 0;
  uRam00000001474f67f8 = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  lRam00000001474f6800 = 0;
  if (lRam00000001474f67e8 != 0) {
    FreeGameMemory();
  }
  if (lRam00000001474f67f0 != 0) {
    FreeGameMemory();
  }
  if (lRam00000001474f67c8 != 0) {
    FreeGameMemory();
  }
  if (lRam00000001474f67d0 != 0) {
    FreeGameMemory();
  }
  if (lRam00000001474f67a8 != 0) {
    FreeGameMemory();
  }
  if (lRam00000001474f67b0 != 0) {
    lVar14 = lRam00000001474f67b0 + -8;
    if (*(longlong *)(lRam00000001474f67b0 + -8) != 0) {
      lVar17 = lRam00000001474f67b0 + -0xc;
      lVar18 = *(longlong *)(lRam00000001474f67b0 + -8) << 5;
      do {
        FUN_144fefc30(lVar17 + lVar18);
        lVar18 = lVar18 + -0x20;
      } while (lVar18 != 0);
    }
    JumpTo_144d9c150_140108890(lVar14);
  }
  FUN_1427d1200(0x1474f6770);
  FUN_1422a9070(0x1474f6738);
  FUN_1422a9070(0x1474f6700);
  puRam00000001474f6698 = &UNK_1461a4e70;
  FUN_140cb9ac0(0x1474f66a0);
  if (lRam00000001474f66a8 != 0) {
    FreeGameMemory();
  }
  plVar15 = plRam00000001474f6690;
  lRam00000001474f66a8 = 0;
  if (plRam00000001474f6690 != (longlong *)0x0) {
    LOCK();
    plRam00000001474f6690 = (longlong *)0x0;
    UNLOCK();
    for (puVar10 = (undefined8 *)plVar15[3]; lVar14 = auRam00000001474f6680._0_8_,
        puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)*puVar10) {
      if ((puVar10[1] == 0x1474f6670) && (puVar10[3] != 0x1474f6670)) {
        puVar10[1] = auRam00000001474f6680._0_8_;
        *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
      }
    }
    if (*plVar15 == 0x1474f6670) {
      *plVar15 = auRam00000001474f6680._0_8_;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = auRam00000001474f6680._8_8_;
      auRam00000001474f6680 = auVar4 << 0x40;
      if (*plVar15 == 0) {
        plVar15[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar15 + 0x18) = 0;
      }
    }
    else if (plVar15[1] == 0x1474f6670) {
      plVar15[1] = auRam00000001474f6680._8_8_;
      auRam00000001474f6680._8_8_ = 0;
      if (plVar15[1] != 0) {
        *(undefined8 *)(plVar15[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam00000001474f6680._8_8_ + 0x10) = auRam00000001474f6680._0_8_;
      *(ulonglong *)(lVar14 + 0x18) = auRam00000001474f6680._8_8_;
      auRam00000001474f6680 = ZEXT816(0);
    }
    plVar15[2] = plVar15[2] + -1;
  }
  plVar15 = plRam00000001474f6668;
  if (plRam00000001474f6668 != (longlong *)0x0) {
    LOCK();
    plRam00000001474f6668 = (longlong *)0x0;
    UNLOCK();
    for (puVar10 = (undefined8 *)plVar15[3]; lVar14 = auRam00000001474f6658._0_8_,
        puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)*puVar10) {
      if ((puVar10[1] == 0x1474f6648) && (puVar10[3] != 0x1474f6648)) {
        puVar10[1] = auRam00000001474f6658._0_8_;
        *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
      }
    }
    if (*plVar15 == 0x1474f6648) {
      *plVar15 = auRam00000001474f6658._0_8_;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auRam00000001474f6658._8_8_;
      auRam00000001474f6658 = auVar5 << 0x40;
      if (*plVar15 == 0) {
        plVar15[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar15 + 0x18) = 0;
      }
    }
    else if (plVar15[1] == 0x1474f6648) {
      plVar15[1] = auRam00000001474f6658._8_8_;
      auRam00000001474f6658._8_8_ = 0;
      if (plVar15[1] != 0) {
        *(undefined8 *)(plVar15[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam00000001474f6658._8_8_ + 0x10) = auRam00000001474f6658._0_8_;
      *(ulonglong *)(lVar14 + 0x18) = auRam00000001474f6658._8_8_;
      auRam00000001474f6658 = ZEXT816(0);
    }
    plVar15[2] = plVar15[2] + -1;
  }
  if (lRam00000001474f6640 != 0) {
    FUN_1458fb770();
  }
  FUN_14225b500(0x1474f65e0);
  FUN_1422a9170(0x1474f64b8);
  FUN_14235a3a0(0x1474f5b70);
  if (lRam00000001474f5b40 != 0) {
    FUN_1458fb770();
  }
  FUN_1422ac0e0(0x1474f5b10);
  lVar14 = lRam00000001474f5b18;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80();
  lVar14 = lRam00000001474f5b08;
  lRam00000001474f5b18 = 0;
  uVar9 = (ulonglong)uRam00000001474f5b00;
  if (uVar9 != 0) {
    lVar17 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar14 + lVar17))) {
        *(undefined1 *)(lVar14 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 1 + lVar17))) {
        *(undefined1 *)(lVar14 + 1 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 2 + lVar17))) {
        *(undefined1 *)(lVar14 + 2 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 3 + lVar17))) {
        *(undefined1 *)(lVar14 + 3 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 4 + lVar17))) {
        *(undefined1 *)(lVar14 + 4 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 5 + lVar17))) {
        *(undefined1 *)(lVar14 + 5 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 6 + lVar17))) {
        *(undefined1 *)(lVar14 + 6 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 7 + lVar17))) {
        *(undefined1 *)(lVar14 + 7 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 8 + lVar17))) {
        *(undefined1 *)(lVar14 + 8 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 9 + lVar17))) {
        *(undefined1 *)(lVar14 + 9 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 10 + lVar17))) {
        *(undefined1 *)(lVar14 + 10 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xb + lVar17))) {
        *(undefined1 *)(lVar14 + 0xb + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xc + lVar17))) {
        *(undefined1 *)(lVar14 + 0xc + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xd + lVar17))) {
        *(undefined1 *)(lVar14 + 0xd + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xe + lVar17))) {
        *(undefined1 *)(lVar14 + 0xe + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xf + lVar17))) {
        *(undefined1 *)(lVar14 + 0xf + lVar17) = 0x80;
      }
      lVar17 = lVar17 + 0x510;
    } while (uVar9 * 0x510 != lVar17);
  }
  lVar14 = lRam00000001474f5b08;
  uRam00000001474f5b04 = 0;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  lRam00000001474f5b08 = 0;
  uRam00000001474f5b00 = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  lVar14 = lRam00000001474f5af8;
  lRam00000001474f5b08 = 0;
  uRam00000001474f5af4 = 0;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  lRam00000001474f5af8 = 0;
  uRam00000001474f5af0 = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  lRam00000001474f5af8 = 0;
  FUN_1422ac0e0(0x1474f5ae0);
  lVar14 = lRam00000001474f5ae8;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  lVar14 = lRam00000001474f5ad8;
  lRam00000001474f5ae8 = 0;
  uRam00000001474f5ad4 = 0;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  lRam00000001474f5ad8 = 0;
  uRam00000001474f5ad0 = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80();
  lVar14 = lRam00000001474f5ac8;
  lRam00000001474f5ad8 = 0;
  uVar9 = (ulonglong)uRam00000001474f5ac0;
  if (uVar9 != 0) {
    lVar17 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar14 + lVar17))) {
        *(undefined1 *)(lVar14 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 1 + lVar17))) {
        *(undefined1 *)(lVar14 + 1 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 2 + lVar17))) {
        *(undefined1 *)(lVar14 + 2 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 3 + lVar17))) {
        *(undefined1 *)(lVar14 + 3 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 4 + lVar17))) {
        *(undefined1 *)(lVar14 + 4 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 5 + lVar17))) {
        *(undefined1 *)(lVar14 + 5 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 6 + lVar17))) {
        *(undefined1 *)(lVar14 + 6 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 7 + lVar17))) {
        *(undefined1 *)(lVar14 + 7 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 8 + lVar17))) {
        *(undefined1 *)(lVar14 + 8 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 9 + lVar17))) {
        *(undefined1 *)(lVar14 + 9 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 10 + lVar17))) {
        *(undefined1 *)(lVar14 + 10 + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xb + lVar17))) {
        *(undefined1 *)(lVar14 + 0xb + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xc + lVar17))) {
        *(undefined1 *)(lVar14 + 0xc + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xd + lVar17))) {
        *(undefined1 *)(lVar14 + 0xd + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xe + lVar17))) {
        *(undefined1 *)(lVar14 + 0xe + lVar17) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar14 + 0xf + lVar17))) {
        *(undefined1 *)(lVar14 + 0xf + lVar17) = 0x80;
      }
      lVar17 = lVar17 + 0xd0;
    } while (uVar9 * 0xd0 != lVar17);
  }
  lVar14 = lRam00000001474f5ac8;
  uRam00000001474f5ac4 = 0;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  lRam00000001474f5ac8 = 0;
  uRam00000001474f5ac0 = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  lRam00000001474f5ac8 = 0;
  lVar14 = lRam00000001474f5ab8;
  lVar17 = 0x147455f40;
  if ((ulonglong)uRam00000001474f5ab0 != 0) {
    plVar15 = (longlong *)(lRam00000001474f5ab8 + 0x20);
    lStack_48 = (ulonglong)uRam00000001474f5ab0 * 400 + lRam00000001474f5ab8;
    do {
      lVar17 = 0;
      plVar11 = plVar15;
      do {
        if (!SBORROW1('\0',*(char *)(lVar14 + lVar17))) {
          *(undefined1 *)(lVar14 + lVar17) = 0x80;
          *(undefined4 *)((longlong)plVar11 + -4) = 0;
          lVar18 = *plVar11;
          FUN_144fc9930(&uStack_68);
          if (lVar18 != 0) {
            FreeGameMemory(lVar18);
          }
          FUN_144fd9d80(uStack_68);
          *plVar11 = 0;
          *(undefined4 *)(plVar11 + -1) = 0;
          FUN_144fc9930(&uStack_68);
          FUN_144fd9d80(uStack_68);
          *plVar11 = 0;
        }
        lVar17 = lVar17 + 1;
        plVar11 = plVar11 + 3;
      } while (lVar17 != 0x10);
      lVar14 = lVar14 + 400;
      plVar15 = plVar15 + 0x32;
    } while (lVar14 != lStack_48);
    lVar14 = *(longlong *)(lStack_50 + 0x9fb78);
    lVar17 = lStack_50;
  }
  *(undefined4 *)(lVar17 + 0x9fb74) = 0;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x9fb78) = 0;
  *(undefined4 *)(lVar17 + 0x9fb70) = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x9fb78) = 0;
  FUN_1427f4bf0(lVar17 + 0x9fb58);
  FUN_1422a9580(lVar17 + 0x9f010);
  *(undefined **)(lVar17 + 0x9eff8) = &UNK_1461a4e70;
  FUN_140cb9ac0(lVar17 + 0x9f000);
  if (*(longlong *)(lVar17 + 0x9f008) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar17 + 0x9f008) = 0;
  JumpTo_1422a9650_142a85b60(lVar17 + 0x9efe0);
  FUN_1422a9650(lVar17 + 0x9efe0);
  FUN_1422a9700(lVar17 + 0x8cd18);
  FUN_1422a98d0(lVar17 + 0x8ccd0);
  uVar9 = (ulonglong)*(uint *)(lVar17 + 0x8cc88);
  if (*(uint *)(lVar17 + 0x8cc88) != 0) {
    uVar16 = 0;
    do {
      lVar14 = *(longlong *)(*(longlong *)(lVar17 + 0x8cc80) + uVar16 * 8);
      if (lVar14 != 0) {
        do {
          lVar14 = *(longlong *)(lVar14 + 0x10);
          FreeGameMemory();
        } while (lVar14 != 0);
        uVar9 = (ulonglong)*(uint *)(lVar17 + 0x8cc88);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar9);
  }
  if (*(longlong *)(lVar17 + 0x8cc80) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar17 + 0x8cc80) = 0;
  *(undefined4 *)(lVar17 + 0x8cc90) = 0;
  *(undefined4 *)(lVar17 + 0x8cc88) = 0;
  plVar15 = *(longlong **)(lVar17 + 0x8cc78);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x8cc78);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x8cc78) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar14 = lVar17 + 0x8cc58;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar18 = puVar10[1];
        if ((lVar18 == lVar14) && (lVar18 != puVar10[3])) {
          puVar10[1] = *(undefined8 *)(lVar18 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
      }
      if (*plVar15 == lVar14) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x8cc68) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar14) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x8cc70) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar14 = *(longlong *)(lVar17 + 0x8cc68);
        *(longlong *)(*(longlong *)(lVar17 + 0x8cc70) + 0x10) = lVar14;
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar17 + 0x8cc70);
        *(undefined1 (*) [16])(lVar17 + 0x8cc68) = ZEXT816(0);
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  FUN_1422a9a70(lVar17 + 0x8c840);
  *(undefined **)(lVar17 + 0x8c550) = &UNK_1461abc90;
  *(undefined **)(lVar17 + 0x8c760) = &UNK_1461a4e30;
  FUN_1416c37d0(lVar17 + 0x8c7b8);
  piVar3 = *(int **)(lVar17 + 0x8c770);
  iVar8 = *(int *)(lVar17 + 0x8c76c);
  if (iVar8 != 0) {
    piVar13 = piVar3;
    do {
      if (*piVar13 != 0) {
        iVar8 = iVar8 + -1;
        *piVar13 = 0;
        *(int *)(lVar17 + 0x8c76c) = iVar8;
      }
      piVar13 = piVar13 + 1;
    } while (iVar8 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(lVar17 + 0x8c768) = 0;
  *(undefined8 *)(lVar17 + 0x8c770) = 0;
  FUN_1422a9b40(lVar17 + 0x8c550);
  plVar15 = *(longlong **)(lVar17 + 0x8c538);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x8c538);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x8c538) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar14 = lVar17 + 0x8c518;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar18 = puVar10[1];
        if ((lVar18 == lVar14) && (lVar18 != puVar10[3])) {
          puVar10[1] = *(undefined8 *)(lVar18 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
      }
      if (*plVar15 == lVar14) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x8c528) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar14) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x8c530) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar14 = *(longlong *)(lVar17 + 0x8c528);
        *(longlong *)(*(longlong *)(lVar17 + 0x8c530) + 0x10) = lVar14;
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar17 + 0x8c530);
        *(undefined8 *)(lVar17 + 0x8c528) = 0;
        *(undefined8 *)(lVar17 + 0x8c530) = 0;
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  plVar15 = *(longlong **)(lVar17 + 0x8c510);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x8c510);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x8c510) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar14 = lVar17 + 0x8c4f0;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar18 = puVar10[1];
        if ((lVar18 == lVar14) && (lVar18 != puVar10[3])) {
          puVar10[1] = *(undefined8 *)(lVar18 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
      }
      if (*plVar15 == lVar14) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x8c500) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar14) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x8c508) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar14 = *(longlong *)(lVar17 + 0x8c500);
        *(longlong *)(*(longlong *)(lVar17 + 0x8c508) + 0x10) = lVar14;
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar17 + 0x8c508);
        *(undefined1 (*) [16])(lVar17 + 0x8c500) = ZEXT816(0);
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  FUN_1422a9c90(lVar17 + 0x8b920);
  plVar15 = *(longlong **)(lVar17 + 0x8b900);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x8b900);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x8b900) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar14 = lVar17 + 0x8b8e0;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar18 = puVar10[1];
        if ((lVar18 == lVar14) && (lVar18 != puVar10[3])) {
          puVar10[1] = *(undefined8 *)(lVar18 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
      }
      if (*plVar15 == lVar14) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x8b8f0) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar14) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x8b8f8) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar14 = *(longlong *)(lVar17 + 0x8b8f0);
        *(longlong *)(*(longlong *)(lVar17 + 0x8b8f8) + 0x10) = lVar14;
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar17 + 0x8b8f8);
        *(undefined8 *)(lVar17 + 0x8b8f0) = 0;
        *(undefined8 *)(lVar17 + 0x8b8f8) = 0;
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  if (*(longlong *)(lVar17 + 0x8b800) != 0) {
    FUN_1450cb0e0(*(longlong *)(lVar17 + 0x8b800),lVar17 + 0x8b800);
  }
  *(undefined8 *)(lVar17 + 0x8b800) = 0;
  uVar9 = (ulonglong)*(uint *)(lVar17 + 0x8b650);
  if (*(uint *)(lVar17 + 0x8b650) != 0) {
    uVar16 = 0;
    do {
      lVar14 = *(longlong *)(*(longlong *)(lVar17 + 0x8b648) + uVar16 * 8);
      if (lVar14 != 0) {
        do {
          lVar18 = *(longlong *)(lVar14 + 8);
          FreeGameMemory(lVar14,0x10);
          lVar14 = lVar18;
        } while (lVar18 != 0);
        uVar9 = (ulonglong)*(uint *)(lVar17 + 0x8b650);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar9);
  }
  if (*(longlong *)(lVar17 + 0x8b648) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar17 + 0x8b648) = 0;
  *(undefined4 *)(lVar17 + 0x8b658) = 0;
  *(undefined4 *)(lVar17 + 0x8b650) = 0;
  FUN_1422a41f0(lVar17 + 0x8b450);
  FUN_145844170(lVar17 + 0x8b400);
  lVar14 = *(longlong *)(lVar17 + 0x8b408);
  FUN_144fc9930(&uStack_68,0);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x8b408) = 0;
  *(undefined4 *)(lVar17 + 0x8b400) = 0;
  FUN_144fc9930(&uStack_68,0);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x8b408) = 0;
  if (*(longlong *)(lVar17 + 0x8b3c8) != 0) {
    FUN_1458fb770(*(longlong *)(lVar17 + 0x8b3c8),lVar17 + 0x8b3a8);
  }
  plVar15 = *(longlong **)(lVar17 + 0x8b3a0);
  lVar14 = lVar17 + 0x8a340;
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x8b3a0);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x8b3a0) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar18 = lVar17 + 0x8b380;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar17 = puVar10[1];
        if (lVar18 == lVar17 && lVar17 != puVar10[3]) {
          puVar10[1] = *(undefined8 *)(lVar17 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
        lVar17 = lStack_50;
      }
      if (*plVar15 == lVar18) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x8b390) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar18) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x8b398) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar18 = *(longlong *)(lVar17 + 0x8b390);
        *(longlong *)(*(longlong *)(lVar17 + 0x8b398) + 0x10) = lVar18;
        *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)(lVar17 + 0x8b398);
        *(undefined1 (*) [16])(lVar17 + 0x8b390) = ZEXT816(0);
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  FUN_1422a9ec0(lVar14);
  lVar14 = *(longlong *)(lVar17 + 0x8a308);
  if ((ulonglong)*(uint *)(lVar17 + 0x8a300) != 0) {
    plVar15 = (longlong *)(lVar14 + 0x20);
    lStack_48 = (ulonglong)*(uint *)(lVar17 + 0x8a300) * 400 + lVar14;
    do {
      lVar17 = 0;
      plVar11 = plVar15;
      do {
        if (!SBORROW1('\0',*(char *)(lVar14 + lVar17))) {
          *(undefined1 *)(lVar14 + lVar17) = 0x80;
          *(undefined4 *)((longlong)plVar11 + -4) = 0;
          lVar18 = *plVar11;
          FUN_144fc9930(&uStack_68,0);
          if (lVar18 != 0) {
            FreeGameMemory(lVar18);
          }
          FUN_144fd9d80(uStack_68);
          *plVar11 = 0;
          *(undefined4 *)(plVar11 + -1) = 0;
          FUN_144fc9930(&uStack_68,0);
          FUN_144fd9d80(uStack_68);
          *plVar11 = 0;
        }
        lVar17 = lVar17 + 1;
        plVar11 = plVar11 + 3;
      } while (lVar17 != 0x10);
      lVar14 = lVar14 + 400;
      plVar15 = plVar15 + 0x32;
    } while (lVar14 != lStack_48);
    lVar14 = *(longlong *)(lStack_50 + 0x8a308);
    lVar17 = lStack_50;
  }
  *(undefined4 *)(lVar17 + 0x8a304) = 0;
  FUN_144fc9930(&uStack_68,0);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x8a308) = 0;
  *(undefined4 *)(lVar17 + 0x8a300) = 0;
  FUN_144fc9930(&uStack_68,0);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x8a308) = 0;
  FUN_1422aa390(lVar17 + 0x8a140);
  plVar15 = *(longlong **)(lVar17 + 0x8a120);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar15 + 1;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)*plVar11 == 0) {
      (**(code **)(*plVar15 + 8))(plVar15);
      LOCK();
      piVar3 = (int *)((longlong)plVar15 + 0xc);
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
    }
  }
  plVar15 = *(longlong **)(lVar17 + 0x8a110);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar15 + 1;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)*plVar11 == 0) {
      (**(code **)(*plVar15 + 8))(plVar15);
      LOCK();
      piVar3 = (int *)((longlong)plVar15 + 0xc);
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
    }
  }
  FUN_14586f440(lVar17 + 0x8a0a8);
  *(undefined4 *)(lVar17 + 0x8a094) = 0;
  if (*(longlong *)(lVar17 + 0x8a098) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(lVar17 + 0x8a090) = 0;
  *(undefined8 *)(lVar17 + 0x8a098) = 0;
  uVar1 = *(ushort *)(lVar17 + 0x8a06a);
  if (uVar1 != 0) {
    lVar14 = *(longlong *)(lVar17 + 0x8a060);
    lVar18 = 0;
    do {
      if ((*(short *)(lVar14 + 0x12 + lVar18) != 0) && (*(longlong *)(lVar14 + 8 + lVar18) != 0)) {
        FreeGameMemory();
      }
      lVar18 = lVar18 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar18);
    if (lVar14 != 0) {
      FreeGameMemory(lVar14);
    }
  }
  FUN_1422aa460(lVar17 + 0x8a048);
  lVar14 = *(longlong *)(lVar17 + 0x8a050);
  FUN_144fc9930(&uStack_68,0);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x8a050) = 0;
  FUN_1422aa590(lVar17 + 0x89f70);
  FUN_1422aa660(lVar17 + 0x89f20);
  FUN_1422aa710(lVar17 + 0x89b78);
  lVar14 = *(longlong *)(lVar17 + 0x89b68);
  FUN_1414f55e0(&uStack_68);
  cVar7 = (**(code **)(*(longlong *)(lVar14 + 0x18) + 0x10))(lVar14 + 0x18,&uStack_68);
  lVar18 = lRam0000000149e24da8;
  lVar14 = lVar14 + -8;
  if (cVar7 == '\0') {
    lVar14 = 0;
  }
  if (((*(longlong *)(lVar14 + 0x4b8) != 0) && (*(longlong *)(lVar14 + 0x4c0) != 0)) &&
     (lRam0000000149e24da8 != 0)) {
    uStack_68 = *(undefined8 *)(lVar17 + 0x89b68);
    uStack_60 = *(undefined8 *)(lVar17 + 0x89b70);
    if (*(longlong *)(lVar17 + 0x89b70) != 0) {
      LOCK();
      piVar3 = (int *)(*(longlong *)(lVar17 + 0x89b70) + 8);
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    FUN_1422f3700(lVar18,&uStack_68);
  }
  plVar15 = *(longlong **)(lVar17 + 0x89b70);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar15 + 1;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)*plVar11 == 0) {
      (**(code **)(*plVar15 + 8))(plVar15);
      LOCK();
      piVar3 = (int *)((longlong)plVar15 + 0xc);
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
    }
  }
  FUN_144fb0750(*(undefined8 *)(lVar17 + 0x89b50));
  FUN_144fb0750(*(undefined8 *)(lVar17 + 0x89b48));
  FUN_1422aa7e0(lVar17 + 0x89940);
  FUN_1422aa8d0(lVar17 + 0x897f0);
  FUN_1422aa9a0(lVar17 + 0x892a0);
  FUN_1422aaa70(lVar17 + 0x891f0);
  if (*(longlong *)(lVar17 + 0x88a68) != 0) {
    FUN_1452e2b10(*(longlong *)(lVar17 + 0x88a68),*(undefined2 *)(lVar17 + 0x88a60));
  }
  *(undefined8 *)(lVar17 + 0x88a68) = 0;
  if (*(longlong *)(lVar17 + 0x88a58) != 0) {
    FUN_1452e2b10(*(longlong *)(lVar17 + 0x88a58),*(undefined2 *)(lVar17 + 0x88a50));
  }
  *(undefined8 *)(lVar17 + 0x88a58) = 0;
  lVar14 = *(longlong *)(lVar17 + 0x88950);
  FUN_1414f55e0(&uStack_68);
  cVar7 = (**(code **)(*(longlong *)(lVar14 + 0x18) + 0x10))(lVar14 + 0x18,&uStack_68);
  lVar18 = lRam0000000149e24da8;
  lVar14 = lVar14 + -8;
  if (cVar7 == '\0') {
    lVar14 = 0;
  }
  if (((*(longlong *)(lVar14 + 0x4b8) != 0) && (*(longlong *)(lVar14 + 0x4c0) != 0)) &&
     (lRam0000000149e24da8 != 0)) {
    uStack_68 = *(undefined8 *)(lVar17 + 0x88950);
    uStack_60 = *(undefined8 *)(lVar17 + 0x88958);
    if (*(longlong *)(lVar17 + 0x88958) != 0) {
      LOCK();
      piVar3 = (int *)(*(longlong *)(lVar17 + 0x88958) + 8);
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    FUN_1422f3700(lVar18,&uStack_68);
  }
  plVar15 = *(longlong **)(lVar17 + 0x88958);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar15 + 1;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)*plVar11 == 0) {
      (**(code **)(*plVar15 + 8))(plVar15);
      LOCK();
      piVar3 = (int *)((longlong)plVar15 + 0xc);
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
    }
  }
  if (*(longlong *)(lVar17 + 0x888f8) != 0) {
    FUN_1458fb770(*(longlong *)(lVar17 + 0x888f8),lVar17 + 0x888d8);
  }
  FUN_14235bec0(lVar17 + 0x881c8);
  ReleaseGameString((GameString16 *)(lVar17 + 0x88188));
  ReleaseGameString((GameString16 *)(lVar17 + 0x88178));
  FUN_1422aad60(lVar17 + 0x880b8);
  FUN_1427f6910(lVar17 + 0x87ca8);
  *(undefined4 *)(lVar17 + 0x87c74) = 0;
  lVar14 = *(longlong *)(lVar17 + 0x87c78);
  FUN_144fc9930(&uStack_68,0);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x87c78) = 0;
  *(undefined4 *)(lVar17 + 0x87c70) = 0;
  FUN_144fc9930(&uStack_68,0);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x87c78) = 0;
  *(undefined4 *)(lVar17 + 0x87c64) = 0;
  lVar14 = *(longlong *)(lVar17 + 0x87c68);
  FUN_144fc9930(&uStack_68,0);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x87c68) = 0;
  *(undefined4 *)(lVar17 + 0x87c60) = 0;
  FUN_144fc9930(&uStack_68,0);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x87c68) = 0;
  if ((*(short *)(lVar17 + 0x87c5a) != 0) && (*(longlong *)(lVar17 + 0x87c50) != 0)) {
    FreeGameMemory();
  }
  FUN_1422590c0(lVar17 + 0x87c28);
  if (*(longlong *)(lVar17 + 0x87bb8) != 0) {
    FUN_1458fb770(*(longlong *)(lVar17 + 0x87bb8),lVar17 + 0x87b98);
  }
  FUN_142272760(lVar17 + 0x87a18);
  *(undefined **)(lVar17 + 0x87970) = &UNK_1461a49e0;
  if (*(short *)(lVar17 + 0x87a12) != 0) {
    lVar14 = *(longlong *)(lVar17 + 0x87a08);
    FUN_144fc9930(&uStack_68,0);
    if (lVar14 != 0) {
      FreeGameMemory(lVar14);
    }
    FUN_144fd9d80(uStack_68);
  }
  if ((*(short *)(lVar17 + 0x879fa) != 0) && (*(longlong *)(lVar17 + 0x879f0) != 0)) {
    FreeGameMemory();
  }
  lVar14 = lVar17 + 0x87990;
  FUN_145897790(lVar14);
  *(undefined **)(lVar17 + 0x87988) = &UNK_1461a4c28;
  FUN_145897790(lVar14);
  *(undefined **)(lVar17 + 0x87988) = &UNK_1461a4c30;
  if (*(int *)(lVar17 + 0x879c0) != 0) {
    do {
      plStack_58 = (longlong *)0x0;
      FUN_145272ec0(lVar14,&plStack_58);
      if (plStack_58 != (longlong *)0x0) {
        (**(code **)(*plStack_58 + 0x30))();
        FUN_140440100(lVar14);
      }
    } while (*(int *)(lVar17 + 0x879c0) != 0);
  }
  JumpTo_145897790_141ba7a70(lVar14);
  *(undefined **)(lVar17 + 0x87970) = &UNK_146597d30;
  lVar14 = FUN_144de8620();
  if (lVar14 == *(longlong *)(lVar17 + 0x87978)) {
    LOCK();
    piVar3 = (int *)(lVar17 + 0x87980);
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (*piVar3 == 0) {
      lVar14 = FUN_144de8620();
      LOCK();
      if (lVar14 == *(longlong *)(lVar17 + 0x87978)) {
        *(longlong *)(lVar17 + 0x87978) = -1;
      }
      UNLOCK();
      (**(code **)(*(longlong *)(lVar17 + 0x87970) + 0x40))(lVar17 + 0x87970);
    }
  }
  lVar14 = lVar17 + 0x87908;
  FUN_145897790(lVar14);
  *(undefined **)(lVar17 + 0x87900) = &UNK_1461a4c28;
  FUN_145897790(lVar14);
  *(undefined **)(lVar17 + 0x87900) = &UNK_1461a4c30;
  if (*(int *)(lVar17 + 0x87938) != 0) {
    do {
      plStack_58 = (longlong *)0x0;
      FUN_145272ec0(lVar14,&plStack_58);
      if (plStack_58 != (longlong *)0x0) {
        (**(code **)(*plStack_58 + 0x30))();
        FUN_140440100(lVar14);
      }
    } while (*(int *)(lVar17 + 0x87938) != 0);
  }
  JumpTo_145897790_141ba7a70(lVar14);
  FUN_140cb9ac0(lVar17 + 0x878d0);
  if (*(longlong *)(lVar17 + 0x878d8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar17 + 0x878d8) = 0;
  uVar9 = (ulonglong)*(uint *)(lVar17 + 0x878c0);
  if (*(uint *)(lVar17 + 0x878c0) != 0) {
    uVar16 = 0;
    do {
      lVar14 = *(longlong *)(*(longlong *)(lVar17 + 0x878b8) + uVar16 * 8);
      if (lVar14 != 0) {
        do {
          lVar18 = *(longlong *)(lVar14 + 0x10);
          FreeGameMemory(lVar14,0x18);
          lVar14 = lVar18;
        } while (lVar18 != 0);
        uVar9 = (ulonglong)*(uint *)(lVar17 + 0x878c0);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar9);
  }
  if (*(longlong *)(lVar17 + 0x878b8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar17 + 0x878b8) = 0;
  *(undefined4 *)(lVar17 + 0x878c8) = 0;
  *(undefined4 *)(lVar17 + 0x878c0) = 0;
  if ((*(short *)(lVar17 + 0x878b2) != 0) && (*(longlong *)(lVar17 + 0x878a8) != 0)) {
    FreeGameMemory();
  }
  *(undefined **)(lVar17 + 0x87890) = &UNK_146597d30;
  lVar14 = FUN_144de8620();
  if (lVar14 == *(longlong *)(lVar17 + 0x87898)) {
    LOCK();
    piVar3 = (int *)(lVar17 + 0x878a0);
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (*piVar3 == 0) {
      lVar14 = FUN_144de8620();
      LOCK();
      if (lVar14 == *(longlong *)(lVar17 + 0x87898)) {
        *(longlong *)(lVar17 + 0x87898) = -1;
      }
      UNLOCK();
      (**(code **)(*(longlong *)(lVar17 + 0x87890) + 0x40))(lVar17 + 0x87890);
    }
  }
  FUN_14225df00(lVar17 + 0x87618);
  if (*(longlong *)(lVar17 + 0x87600) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(lVar17 + 0x87608) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(lVar17 + 0x875d8) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(lVar17 + 0x875e0) != 0) {
    FreeGameMemory();
  }
  lVar14 = *(longlong *)(lVar17 + 0x875b0);
  FUN_1414f55e0(&uStack_68);
  cVar7 = (**(code **)(*(longlong *)(lVar14 + 0x18) + 0x10))(lVar14 + 0x18,&uStack_68);
  lVar18 = lRam0000000149e24da8;
  lVar12 = 0;
  if (cVar7 != '\0') {
    lVar12 = lVar14 + -8;
  }
  if (((*(longlong *)(lVar12 + 0x4b8) != 0) && (*(longlong *)(lVar12 + 0x4c0) != 0)) &&
     (lRam0000000149e24da8 != 0)) {
    uStack_68 = *(undefined8 *)(lVar17 + 0x875b0);
    uStack_60 = *(undefined8 *)(lVar17 + 0x875b8);
    if (*(longlong *)(lVar17 + 0x875b8) != 0) {
      LOCK();
      piVar3 = (int *)(*(longlong *)(lVar17 + 0x875b8) + 8);
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    FUN_1422f3700(lVar18,&uStack_68);
  }
  plVar15 = *(longlong **)(lVar17 + 0x875b8);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar15 + 1;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)*plVar11 == 0) {
      (**(code **)(*plVar15 + 8))(plVar15);
      LOCK();
      piVar3 = (int *)((longlong)plVar15 + 0xc);
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
    }
  }
  FUN_144fb0750(*(undefined8 *)(lVar17 + 0x87568));
  FUN_144fb0750(*(undefined8 *)(lVar17 + 0x87550));
  FUN_144fb0750(*(undefined8 *)(lVar17 + 0x87538));
  if (*(longlong *)(lVar17 + 0x87528) != 0) {
    FUN_1458fb770(*(longlong *)(lVar17 + 0x87528),lVar17 + 0x87508);
  }
  *(undefined4 *)(lVar17 + 0x874e4) = 0;
  lVar14 = *(longlong *)(lVar17 + 0x874e8);
  FUN_144fc9930(&uStack_68,0);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x874e8) = 0;
  *(undefined4 *)(lVar17 + 0x874e0) = 0;
  FUN_144fc9930(&uStack_68,0);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x874e8) = 0;
  if (*(longlong *)(lVar17 + 0x874d0) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(lVar17 + 0x874d8) != 0) {
    FreeGameMemory();
  }
  lVar14 = *(longlong *)(lVar17 + 0x874b0);
  FUN_1414f55e0(&uStack_68);
  cVar7 = (**(code **)(*(longlong *)(lVar14 + 0x18) + 0x10))(lVar14 + 0x18,&uStack_68);
  lVar18 = lRam0000000149e24da8;
  lVar12 = 0;
  if (cVar7 != '\0') {
    lVar12 = lVar14 + -8;
  }
  if (((*(longlong *)(lVar12 + 0x4b8) != 0) && (*(longlong *)(lVar12 + 0x4c0) != 0)) &&
     (lRam0000000149e24da8 != 0)) {
    uStack_68 = *(undefined8 *)(lVar17 + 0x874b0);
    uStack_60 = *(undefined8 *)(lVar17 + 0x874b8);
    if (*(longlong *)(lVar17 + 0x874b8) != 0) {
      LOCK();
      piVar3 = (int *)(*(longlong *)(lVar17 + 0x874b8) + 8);
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    FUN_1422f3700(lVar18,&uStack_68);
  }
  plVar15 = *(longlong **)(lVar17 + 0x874b8);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar15 + 1;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)*plVar11 == 0) {
      (**(code **)(*plVar15 + 8))(plVar15);
      LOCK();
      piVar3 = (int *)((longlong)plVar15 + 0xc);
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
    }
  }
  FUN_14225ba30(lVar17 + 0x86370);
  lVar14 = 0x250;
  do {
    plVar15 = *(longlong **)(lVar17 + 0x860a0 + lVar14);
    if (plVar15 != (longlong *)0x0) {
      lVar18 = lVar17 + 0x86080 + lVar14;
      LOCK();
      plVar11 = *(longlong **)(lVar18 + 0x20);
      if (plVar15 == plVar11) {
        *(longlong *)(lVar18 + 0x20) = 0;
        plVar11 = plVar15;
      }
      else {
      }
      UNLOCK();
      if (plVar15 == plVar11) {
        for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)*puVar10) {
          lVar12 = puVar10[1];
          if ((lVar12 == lVar18) && (lVar12 != puVar10[3])) {
            puVar10[1] = *(undefined8 *)(lVar12 + 0x10);
            *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
          }
        }
        if (*plVar15 == lVar18) {
          *plVar15 = *(longlong *)(*plVar15 + 0x10);
          *(undefined8 *)(lVar18 + 0x10) = 0;
          if (*plVar15 == 0) {
            plVar15[1] = 0;
          }
          else {
            *(undefined8 *)(*plVar15 + 0x18) = 0;
          }
        }
        else if (plVar15[1] == lVar18) {
          plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
          *(undefined8 *)(lVar18 + 0x18) = 0;
          if (plVar15[1] != 0) {
            *(undefined8 *)(plVar15[1] + 0x10) = 0;
          }
        }
        else {
          lVar12 = *(longlong *)(lVar18 + 0x10);
          *(longlong *)(*(longlong *)(lVar18 + 0x18) + 0x10) = lVar12;
          *(undefined8 *)(lVar12 + 0x18) = *(undefined8 *)(lVar18 + 0x18);
          *(undefined8 *)(lVar18 + 0x10) = 0;
          *(undefined8 *)(lVar18 + 0x18) = 0;
        }
        plVar15[2] = plVar15[2] + -1;
      }
    }
    lVar14 = lVar14 + -0x28;
  } while (lVar14 != 0x20);
  FUN_1422ab100(lVar17 + 0x860b8);
  FUN_1422ab100(lVar17 + 0x860a8);
  plVar15 = *(longlong **)(lVar17 + 0x86070);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x86070);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x86070) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar14 = lVar17 + 0x86050;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar18 = puVar10[1];
        if ((lVar18 == lVar14) && (lVar18 != puVar10[3])) {
          puVar10[1] = *(undefined8 *)(lVar18 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
      }
      if (*plVar15 == lVar14) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x86060) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar14) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x86068) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar14 = *(longlong *)(lVar17 + 0x86060);
        *(longlong *)(*(longlong *)(lVar17 + 0x86068) + 0x10) = lVar14;
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar17 + 0x86068);
        *(undefined8 *)(lVar17 + 0x86060) = 0;
        *(undefined8 *)(lVar17 + 0x86068) = 0;
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  lVar14 = *(longlong *)(lVar17 + 0x86040);
  FUN_1414f55e0(&uStack_68);
  cVar7 = (**(code **)(*(longlong *)(lVar14 + 0x18) + 0x10))();
  lVar18 = 0;
  if (cVar7 != '\0') {
    lVar18 = lVar14 + -8;
  }
  if (((*(longlong *)(lVar18 + 0x4b8) != 0) && (*(longlong *)(lVar18 + 0x4c0) != 0)) &&
     (lRam0000000149e24da8 != 0)) {
    uStack_68 = *(undefined8 *)(lVar17 + 0x86040);
    uStack_60 = *(undefined8 *)(lVar17 + 0x86048);
    if (*(longlong *)(lVar17 + 0x86048) != 0) {
      LOCK();
      piVar3 = (int *)(*(longlong *)(lVar17 + 0x86048) + 8);
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    FUN_1422f3700();
  }
  plVar15 = *(longlong **)(lVar17 + 0x86048);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar15 + 1;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)*plVar11 == 0) {
      (**(code **)(*plVar15 + 8))(plVar15);
      LOCK();
      piVar3 = (int *)((longlong)plVar15 + 0xc);
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
    }
  }
  FUN_14225baf0(lVar17 + 0x85ee0);
  *(undefined4 *)(lVar17 + 0x85ebc) = 0;
  lVar14 = *(longlong *)(lVar17 + 0x85ec0);
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85ec0) = 0;
  *(undefined4 *)(lVar17 + 0x85eb8) = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85ec0) = 0;
  FUN_144fefc30(lVar17 + 0x85eb0);
  JumpTo_1419e9a50_1419e9a40(lVar17 + 0x85e98);
  lVar14 = *(longlong *)(lVar17 + 0x85e90);
  uVar2 = *(uint *)(lVar17 + 0x85e8c);
  if ((ulonglong)uVar2 != 0) {
    lVar18 = 0;
    do {
      FUN_144fb0750(*(undefined8 *)(lVar14 + 0x10 + lVar18));
      FUN_144fb0750(*(undefined8 *)(lVar14 + 8 + lVar18));
      lVar18 = lVar18 + 0x58;
    } while ((ulonglong)uVar2 * 0x58 != lVar18);
    lVar14 = *(longlong *)(lVar17 + 0x85e90);
  }
  *(undefined4 *)(lVar17 + 0x85e8c) = 0;
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85e90) = 0;
  *(undefined4 *)(lVar17 + 0x85e88) = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85e90) = 0;
  FUN_14225d6b0(lVar17 + 0x85e78);
  FUN_14225d7b0(lVar17 + 0x85e78);
  lVar14 = *(longlong *)(lVar17 + 0x85e80);
  FUN_144fc9930(&uStack_68);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85e80) = 0;
  *(undefined4 *)(lVar17 + 0x85e78) = 0;
  FUN_144fc9930(&uStack_68);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85e80) = 0;
  plVar15 = *(longlong **)(lVar17 + 0x85e50);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x85e50);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x85e50) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar14 = lVar17 + 0x85e30;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar18 = puVar10[1];
        if ((lVar18 == lVar14) && (lVar18 != puVar10[3])) {
          puVar10[1] = *(undefined8 *)(lVar18 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
      }
      if (*plVar15 == lVar14) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x85e40) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar14) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x85e48) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar14 = *(longlong *)(lVar17 + 0x85e40);
        *(longlong *)(*(longlong *)(lVar17 + 0x85e48) + 0x10) = lVar14;
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar17 + 0x85e48);
        *(undefined8 *)(lVar17 + 0x85e40) = 0;
        *(undefined8 *)(lVar17 + 0x85e48) = 0;
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  FUN_1427f8840(lVar17 + 0x85de8);
  *(undefined **)(lVar17 + 0x85d90) = &UNK_1461a4b20;
  *(undefined **)(lVar17 + 0x85d98) = &UNK_1461a4bb0;
  *(undefined4 *)(lVar17 + 0x85dbc) = 0;
  if (*(longlong *)(lVar17 + 0x85dc0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(lVar17 + 0x85db8) = 0;
  *(undefined8 *)(lVar17 + 0x85dc0) = 0;
  JumpTo_14068adf0_14068ade0(lVar17 + 0x85da0);
  *(undefined **)(lVar17 + 0x85d30) = &UNK_146187b70;
  plVar15 = *(longlong **)(lVar17 + 0x85d70);
  if (plVar15 != (longlong *)0x0) {
    LOCK();
    plVar11 = *(longlong **)(lVar17 + 0x85d70);
    if (plVar15 == plVar11) {
      *(longlong *)(lVar17 + 0x85d70) = 0;
      plVar11 = plVar15;
    }
    else {
    }
    UNLOCK();
    if (plVar15 == plVar11) {
      lVar14 = lVar17 + 0x85d50;
      for (puVar10 = (undefined8 *)plVar15[3]; puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)*puVar10) {
        lVar18 = puVar10[1];
        if ((lVar18 == lVar14) && (lVar18 != puVar10[3])) {
          puVar10[1] = *(undefined8 *)(lVar18 + 0x10);
          *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
        }
      }
      if (*plVar15 == lVar14) {
        *plVar15 = *(longlong *)(*plVar15 + 0x10);
        *(undefined8 *)(lVar17 + 0x85d60) = 0;
        if (*plVar15 == 0) {
          plVar15[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar15 + 0x18) = 0;
        }
      }
      else if (plVar15[1] == lVar14) {
        plVar15[1] = *(longlong *)(plVar15[1] + 0x18);
        *(undefined8 *)(lVar17 + 0x85d68) = 0;
        if (plVar15[1] != 0) {
          *(undefined8 *)(plVar15[1] + 0x10) = 0;
        }
      }
      else {
        lVar14 = *(longlong *)(lVar17 + 0x85d60);
        *(longlong *)(*(longlong *)(lVar17 + 0x85d68) + 0x10) = lVar14;
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar17 + 0x85d68);
        *(undefined8 *)(lVar17 + 0x85d60) = 0;
        *(undefined8 *)(lVar17 + 0x85d68) = 0;
      }
      plVar15[2] = plVar15[2] + -1;
    }
  }
  FUN_145b1ee80(lVar17 + 0x85d38);
  FUN_144035040(lVar17 + 0x85ce8);
  FUN_14226cc60(lVar17 + 0x85cd0);
  if (*(longlong *)(lVar17 + 0x85cb0) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(lVar17 + 0x85cb8) != 0) {
    FreeGameMemory();
  }
  FUN_142a84bf0(lVar17 + 0x85c90);
  *(undefined4 *)(lVar17 + 0x85c74) = 0;
  lVar14 = *(longlong *)(lVar17 + 0x85c78);
  FUN_144fc9930(&uStack_68,0);
  if (lVar14 != 0) {
    FreeGameMemory(lVar14);
  }
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85c78) = 0;
  *(undefined4 *)(lVar17 + 0x85c70) = 0;
  FUN_144fc9930(&uStack_68,0);
  FUN_144fd9d80(uStack_68);
  *(undefined8 *)(lVar17 + 0x85c78) = 0;
  *(undefined **)(lVar17 + 0x85be8) = &UNK_14630d880;
  FUN_142a536e0(lVar17 + 0x85bf0);
  FUN_142318c70(lVar17 + 0x851c0);
  FUN_1422aaed0(lVar17 + 0x850c8);
  FUN_14230bc80(lVar17 + 0x25b0);
  FUN_1422e4cd0(lVar17 + 0x2588);
  FUN_142304c00(lVar17);
  return;
}

