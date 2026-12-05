/* 142abf820 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142ad84b5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_142abf820(void)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puRam000000014ab7eab0 = &UNK_146324ee0;
  FUN_142ad8d10();
  lVar3 = lRam000000014ab7eb88;
  if (lRam000000014ab7eb88 != 0) {
    FUN_14277c1f0(lRam000000014ab7eb88);
    FreeGameMemory(lVar3);
  }
  FUN_140c7bd70(&uRam000000014ab7ec08);
  if (lRam000000014ab7ec10 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam000000014ab7ec00;
  uRam000000014ab7ec08 = 0;
  lRam000000014ab7ec10 = 0;
  if (plRam000000014ab7ec00 != (longlong *)0x0) {
    LOCK();
    plRam000000014ab7ec00 = (longlong *)0x0;
    UNLOCK();
    puVar7 = (undefined8 *)plVar1[3];
    while( true ) {
      lVar3 = auRam000000014ab7ebf0._0_8_;
      if (puVar7 == (undefined8 *)0x0) break;
      if ((puVar7[1] == 0x14ab7ebe0) && (puVar7[3] != 0x14ab7ebe0)) {
        puVar7[1] = auRam000000014ab7ebf0._0_8_;
        *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfe;
      }
      puVar7 = (undefined8 *)*puVar7;
    }
    if (*plVar1 == 0x14ab7ebe0) {
      *plVar1 = auRam000000014ab7ebf0._0_8_;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auRam000000014ab7ebf0._8_8_;
      auRam000000014ab7ebf0 = auVar2 << 0x40;
      if (*plVar1 == 0) {
        plVar1[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar1 + 0x18) = 0;
      }
    }
    else if (plVar1[1] == 0x14ab7ebe0) {
      plVar1[1] = auRam000000014ab7ebf0._8_8_;
      auRam000000014ab7ebf0._8_8_ = 0;
      if (plVar1[1] != 0) {
        *(undefined8 *)(plVar1[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam000000014ab7ebf0._8_8_ + 0x10) = auRam000000014ab7ebf0._0_8_;
      *(ulonglong *)(lVar3 + 0x18) = auRam000000014ab7ebf0._8_8_;
      auRam000000014ab7ebf0 = ZEXT816(0);
    }
    plVar1[2] = plVar1[2] + -1;
  }
  lVar3 = lRam000000014ab7ebd8;
  uVar4 = (ulonglong)uRam000000014ab7ebd0;
  if (uVar4 != 0) {
    lVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar6))) {
        *(undefined1 *)(lVar3 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar6))) {
        *(undefined1 *)(lVar3 + 1 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar6))) {
        *(undefined1 *)(lVar3 + 2 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar6))) {
        *(undefined1 *)(lVar3 + 3 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar6))) {
        *(undefined1 *)(lVar3 + 4 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar6))) {
        *(undefined1 *)(lVar3 + 5 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar6))) {
        *(undefined1 *)(lVar3 + 6 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar6))) {
        *(undefined1 *)(lVar3 + 7 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar6))) {
        *(undefined1 *)(lVar3 + 8 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar6))) {
        *(undefined1 *)(lVar3 + 9 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar6))) {
        *(undefined1 *)(lVar3 + 10 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar6))) {
        *(undefined1 *)(lVar3 + 0xb + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar6))) {
        *(undefined1 *)(lVar3 + 0xc + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar6))) {
        *(undefined1 *)(lVar3 + 0xd + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar6))) {
        *(undefined1 *)(lVar3 + 0xe + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar6))) {
        *(undefined1 *)(lVar3 + 0xf + lVar6) = 0x80;
      }
      lVar6 = lVar6 + 0x110;
    } while (uVar4 * 0x110 != lVar6);
  }
  uRam000000014ab7ebd4 = 0;
  if (lRam000000014ab7ebd8 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab7ebd0 = 0;
  lRam000000014ab7ebd8 = 0;
  uRam000000014ab7ebc4 = 0;
  if (lRam000000014ab7ebc8 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab7ebc0 = 0;
  lRam000000014ab7ebc8 = 0;
  FUN_14087d240(0x14ab7ebb0);
  if (lRam000000014ab7ebb8 != 0) {
    FreeGameMemory();
  }
  lVar3 = lRam000000014ab7eba8;
  lRam000000014ab7ebb8 = 0;
  uVar4 = (ulonglong)uRam000000014ab7eba0;
  if (uVar4 != 0) {
    lVar6 = 0;
    do {
      if (((!SBORROW1('\0',*(char *)(lVar3 + lVar6))) &&
          (*(undefined1 *)(lVar3 + lVar6) = 0x80, *(short *)(lVar3 + 0x22 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x18 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 1 + lVar6) = 0x80, *(short *)(lVar3 + 0x3a + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x30 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 2 + lVar6) = 0x80, *(short *)(lVar3 + 0x52 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x48 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 3 + lVar6) = 0x80, *(short *)(lVar3 + 0x6a + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x60 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 4 + lVar6) = 0x80, *(short *)(lVar3 + 0x82 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x78 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 5 + lVar6) = 0x80, *(short *)(lVar3 + 0x9a + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x90 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 6 + lVar6) = 0x80, *(short *)(lVar3 + 0xb2 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0xa8 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 7 + lVar6) = 0x80, *(short *)(lVar3 + 0xca + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0xc0 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 8 + lVar6) = 0x80, *(short *)(lVar3 + 0xe2 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0xd8 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 9 + lVar6) = 0x80, *(short *)(lVar3 + 0xfa + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0xf0 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar6))) &&
          (*(undefined1 *)(lVar3 + 10 + lVar6) = 0x80, *(short *)(lVar3 + 0x112 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x108 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar6))) &&
          (*(undefined1 *)(lVar3 + 0xb + lVar6) = 0x80, *(short *)(lVar3 + 0x12a + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x120 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar6))) &&
          (*(undefined1 *)(lVar3 + 0xc + lVar6) = 0x80, *(short *)(lVar3 + 0x142 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x138 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar6))) &&
          (*(undefined1 *)(lVar3 + 0xd + lVar6) = 0x80, *(short *)(lVar3 + 0x15a + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x150 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar6))) &&
          (*(undefined1 *)(lVar3 + 0xe + lVar6) = 0x80, *(short *)(lVar3 + 0x172 + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x168 + lVar6) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar6))) &&
          (*(undefined1 *)(lVar3 + 0xf + lVar6) = 0x80, *(short *)(lVar3 + 0x18a + lVar6) != 0)) &&
         (*(longlong *)(lVar3 + 0x180 + lVar6) != 0)) {
        FreeGameMemory();
      }
      lVar6 = lVar6 + 400;
    } while (uVar4 * 400 != lVar6);
  }
  uRam000000014ab7eba4 = 0;
  if (lRam000000014ab7eba8 != 0) {
    FreeGameMemory(lRam000000014ab7eba8);
  }
  uRam000000014ab7eba0 = 0;
  lRam000000014ab7eba8 = 0;
  FUN_140cb9ac0(0x14ab7eb90);
  if (lRam000000014ab7eb98 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab7eb98 = 0;
  _DAT_14ab7eb7c = 0;
  if (lRam000000014ab7eb80 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab7eb78 = 0;
  lRam000000014ab7eb80 = 0;
  if (_DAT_14ab7eb70 != 0) {
    do {
      puVar7 = (undefined8 *)(lRam000000014ab7eb60 + 0x138);
      lRam000000014ab7eb60 = *(longlong *)(lRam000000014ab7eb60 + 0x138);
      *puVar7 = 0;
      puVar7 = (undefined8 *)(lRam000000014ab7eb60 + 0x140);
      if (lRam000000014ab7eb60 == 0) {
        puVar7 = (undefined8 *)0x14ab7eb68;
      }
      _DAT_14ab7eb70 = _DAT_14ab7eb70 + -1;
      *puVar7 = 0;
    } while (_DAT_14ab7eb70 != 0);
    _DAT_14ab7eb70 = 0;
  }
  if (_DAT_14ab7eb58 != 0) {
    do {
      puVar7 = (undefined8 *)(lRam000000014ab7eb48 + 0x138);
      lRam000000014ab7eb48 = *(longlong *)(lRam000000014ab7eb48 + 0x138);
      *puVar7 = 0;
      puVar7 = (undefined8 *)(lRam000000014ab7eb48 + 0x140);
      if (lRam000000014ab7eb48 == 0) {
        puVar7 = (undefined8 *)0x14ab7eb50;
      }
      _DAT_14ab7eb58 = _DAT_14ab7eb58 + -1;
      *puVar7 = 0;
    } while (_DAT_14ab7eb58 != 0);
    _DAT_14ab7eb58 = 0;
  }
  if (lRam000000014ab7eb40 != 0) {
    do {
      puVar7 = (undefined8 *)(lRam000000014ab7eb30 + 0x10);
      lRam000000014ab7eb30 = *(longlong *)(lRam000000014ab7eb30 + 0x10);
      *puVar7 = 0;
      puVar7 = (undefined8 *)(lRam000000014ab7eb30 + 0x18);
      if (lRam000000014ab7eb30 == 0) {
        puVar7 = (undefined8 *)0x14ab7eb38;
      }
      lRam000000014ab7eb40 = lRam000000014ab7eb40 + -1;
      *puVar7 = 0;
    } while (lRam000000014ab7eb40 != 0);
    lRam000000014ab7eb40 = 0;
  }
  if (lRam000000014ab7eb28 != 0) {
    do {
      puVar7 = (undefined8 *)(lRam000000014ab7eb18 + 0x10);
      lRam000000014ab7eb18 = *(longlong *)(lRam000000014ab7eb18 + 0x10);
      *puVar7 = 0;
      puVar7 = (undefined8 *)(lRam000000014ab7eb18 + 0x18);
      if (lRam000000014ab7eb18 == 0) {
        puVar7 = (undefined8 *)0x14ab7eb20;
      }
      lRam000000014ab7eb28 = lRam000000014ab7eb28 + -1;
      *puVar7 = 0;
    } while (lRam000000014ab7eb28 != 0);
    lRam000000014ab7eb28 = 0;
  }
  FUN_140cb9ac0(0x14ab7eb08);
  if (lRam000000014ab7eb10 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab7eb10 = 0;
  FUN_140cb9ac0(0x14ab7eaf8);
  if (lRam000000014ab7eb00 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab7eb00 = 0;
  FUN_1410c2ea0(&uRam000000014ab7eae8);
  if (lRam000000014ab7eaf0 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab7eae8 = 0;
  lRam000000014ab7eaf0 = 0;
  if ((sRam000000014ab7eae2 != 0) && (lRam000000014ab7ead8 != 0)) {
    FreeGameMemory();
  }
  if (lRam000000014ab7eac8 != 0) {
    do {
      do {
        lVar3 = lRam000000014ab7eab8;
      } while (lRam000000014ab7eab8 == 0);
      plVar5 = &lRam000000014ab7eab8;
      LOCK();
      plVar1 = *(longlong **)(lRam000000014ab7eab8 + 0x20);
      if (plVar1 == &lRam000000014ab7eab8) {
        *(undefined8 *)(lRam000000014ab7eab8 + 0x20) = 0;
      }
      else {
        plVar5 = plVar1;
      }
      UNLOCK();
      if (plVar5 == &lRam000000014ab7eab8) {
        for (puVar7 = puRam000000014ab7ead0; puVar7 != (undefined8 *)0x0;
            puVar7 = (undefined8 *)*puVar7) {
          lVar6 = puVar7[1];
          if ((lVar6 == lVar3) && (lVar6 != puVar7[3])) {
            puVar7[1] = *(undefined8 *)(lVar6 + 0x10);
            *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfe;
          }
        }
        if (lRam000000014ab7eab8 == lVar3) {
          lRam000000014ab7eab8 = *(longlong *)(lRam000000014ab7eab8 + 0x10);
          *(undefined8 *)(lVar3 + 0x10) = 0;
          if (lRam000000014ab7eab8 == 0) {
            lRam000000014ab7eac0 = 0;
          }
          else {
            *(undefined8 *)(lRam000000014ab7eab8 + 0x18) = 0;
          }
        }
        else if (lRam000000014ab7eac0 == lVar3) {
          lRam000000014ab7eac0 = *(longlong *)(lRam000000014ab7eac0 + 0x18);
          *(undefined8 *)(lVar3 + 0x18) = 0;
          if (lRam000000014ab7eac0 != 0) {
            *(undefined8 *)(lRam000000014ab7eac0 + 0x10) = 0;
          }
        }
        else {
          lVar6 = *(longlong *)(lVar3 + 0x10);
          *(longlong *)(*(longlong *)(lVar3 + 0x18) + 0x10) = lVar6;
          *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
          *(undefined1 (*) [16])(lVar3 + 0x10) = ZEXT816(0);
        }
        lRam000000014ab7eac8 = lRam000000014ab7eac8 + -1;
      }
    } while (lRam000000014ab7eac8 != 0);
  }
  return;
}

