/* 1423c42a0 | Ghidra decompilation */

void FUN_1423c42a0(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [64];
  
  if (auRam0000000148fe3e70._0_8_ != 0) {
    FreeGameMemory();
  }
  auVar4._12_4_ = 0;
  auVar4._0_12_ = ZEXT812(0);
  auRam0000000148fe3e70 = auVar4 << 0x20;
  auVar6 = ZEXT1264(ZEXT812(0)) << 0x20;
  auVar4 = auVar6._0_16_;
  if (auRam0000000148fe3e60._0_8_ != 0) {
    FreeGameMemory();
    auVar4 = auVar6._0_16_;
  }
  auRam0000000148fe3e60 = auVar4;
  if (auRam0000000148fe3e50._0_8_ != 0) {
    FreeGameMemory();
  }
  auVar5._12_4_ = 0;
  auVar5._0_12_ = ZEXT812(0);
  auVar5 = auVar5 << 0x20;
  auVar6 = ZEXT1264(ZEXT812(0)) << 0x20;
  puRam0000000148fe3e00 = &UNK_14618dfd0;
  auRam0000000148fe3e50 = auVar5;
  if (auRam0000000148fe3e40._0_8_ != 0) {
    FreeGameMemory();
    auVar5 = auVar6._0_16_;
  }
  puRam0000000148fe3e00 = &UNK_1461d17f0;
  auRam0000000148fe3e40 = auVar5;
  FUN_1458f4f90(0x148fe3e00);
  lVar1 = lRam0000000148fe3df8;
  uVar2 = (ulonglong)uRam0000000148fe3df0;
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar1 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 1 + lVar3))) {
        *(undefined1 *)(lVar1 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 2 + lVar3))) {
        *(undefined1 *)(lVar1 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 3 + lVar3))) {
        *(undefined1 *)(lVar1 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 4 + lVar3))) {
        *(undefined1 *)(lVar1 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 5 + lVar3))) {
        *(undefined1 *)(lVar1 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 6 + lVar3))) {
        *(undefined1 *)(lVar1 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 7 + lVar3))) {
        *(undefined1 *)(lVar1 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 8 + lVar3))) {
        *(undefined1 *)(lVar1 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 9 + lVar3))) {
        *(undefined1 *)(lVar1 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 10 + lVar3))) {
        *(undefined1 *)(lVar1 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xb + lVar3))) {
        *(undefined1 *)(lVar1 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xc + lVar3))) {
        *(undefined1 *)(lVar1 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xd + lVar3))) {
        *(undefined1 *)(lVar1 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xe + lVar3))) {
        *(undefined1 *)(lVar1 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xf + lVar3))) {
        *(undefined1 *)(lVar1 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while (uVar2 * 0x110 != lVar3);
  }
  uRam0000000148fe3df4 = 0;
  if (lRam0000000148fe3df8 != 0) {
    FreeGameMemory();
  }
  uRam0000000148fe3df0 = 0;
  lRam0000000148fe3df8 = 0;
  puRam0000000148fe3da0 = &UNK_14658fe50;
  if ((-1 < auRam0000000148fe3db8[0xf]) && (auRam0000000148fe3db8._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam0000000148fe3db8 = ZEXT816(0);
  return;
}

