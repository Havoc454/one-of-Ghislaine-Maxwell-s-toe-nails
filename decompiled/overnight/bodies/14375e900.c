/* 14375e900 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14375e900(void)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_RDI;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  lVar10 = lRam000000014a031808;
  if (uRam000000014a031812 != 0) {
    uVar6 = (ulonglong)uRam000000014a031812;
    lVar13 = 0;
    do {
      FUN_143789520(lVar10 + lVar13);
      lVar13 = lVar13 + 0x18;
    } while (uVar6 * 0x18 != lVar13);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  lVar10 = lRam000000014a031800;
  uVar6 = (ulonglong)uRam000000014a0317f8;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760a10();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a0317fc = 0;
  if (lRam000000014a031800 != 0) {
    FreeGameMemory(lRam000000014a031800);
  }
  lVar10 = lRam000000014a0317f0;
  uRam000000014a0317f8 = 0;
  lRam000000014a031800 = 0;
  uVar6 = (ulonglong)uRam000000014a0317e8;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a0317ec = 0;
  if (lRam000000014a0317f0 != 0) {
    FreeGameMemory(lRam000000014a0317f0);
  }
  lVar10 = lRam000000014a0317e0;
  uRam000000014a0317e8 = 0;
  lRam000000014a0317f0 = 0;
  uVar6 = (ulonglong)uRam000000014a0317d8;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760cf0();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a0317dc = 0;
  if (lRam000000014a0317e0 != 0) {
    FreeGameMemory(lRam000000014a0317e0);
  }
  lVar10 = lRam000000014a0317d0;
  uRam000000014a0317d8 = 0;
  lRam000000014a0317e0 = 0;
  uVar6 = (ulonglong)uRam000000014a0317c8;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760710();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a0317cc = 0;
  if (lRam000000014a0317d0 != 0) {
    FreeGameMemory(lRam000000014a0317d0);
  }
  lVar10 = lRam000000014a0317c0;
  uRam000000014a0317c8 = 0;
  lRam000000014a0317d0 = 0;
  uVar6 = (ulonglong)uRam000000014a0317b8;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760710();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a0317bc = 0;
  if (lRam000000014a0317c0 != 0) {
    FreeGameMemory(lRam000000014a0317c0);
  }
  lVar10 = lRam000000014a0317b0;
  uRam000000014a0317b8 = 0;
  lRam000000014a0317c0 = 0;
  uVar6 = (ulonglong)uRam000000014a0317a8;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a0317ac = 0;
  if (lRam000000014a0317b0 != 0) {
    FreeGameMemory(lRam000000014a0317b0);
  }
  lVar10 = lRam000000014a0317a0;
  uRam000000014a0317a8 = 0;
  lRam000000014a0317b0 = 0;
  uVar6 = (ulonglong)uRam000000014a031798;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_1437614e0();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a03179c = 0;
  if (lRam000000014a0317a0 != 0) {
    FreeGameMemory(lRam000000014a0317a0);
  }
  lVar10 = lRam000000014a031790;
  uRam000000014a031798 = 0;
  lRam000000014a0317a0 = 0;
  uVar6 = (ulonglong)uRam000000014a031788;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143761190();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a03178c = 0;
  if (lRam000000014a031790 != 0) {
    FreeGameMemory(lRam000000014a031790);
  }
  lVar10 = lRam000000014a031780;
  uRam000000014a031788 = 0;
  lRam000000014a031790 = 0;
  uVar6 = (ulonglong)uRam000000014a031778;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a03177c = 0;
  if (lRam000000014a031780 != 0) {
    FreeGameMemory(lRam000000014a031780);
  }
  lVar10 = lRam000000014a031770;
  uRam000000014a031778 = 0;
  lRam000000014a031780 = 0;
  uVar6 = (ulonglong)uRam000000014a031768;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a03176c = 0;
  if (lRam000000014a031770 != 0) {
    FreeGameMemory(lRam000000014a031770);
  }
  uRam000000014a031768 = 0;
  lRam000000014a031770 = 0;
  FUN_143767ea0(0x14a031758);
  if (lRam000000014a031760 != 0) {
    FreeGameMemory();
  }
  lRam000000014a031760 = 0;
  FUN_143767ea0(0x14a031748);
  if (lRam000000014a031750 != 0) {
    FreeGameMemory();
  }
  lVar10 = lRam000000014a031740;
  lRam000000014a031750 = 0;
  uVar6 = (ulonglong)uRam000000014a031738;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a03173c = 0;
  if (lRam000000014a031740 != 0) {
    FreeGameMemory(lRam000000014a031740);
  }
  lVar10 = lRam000000014a031730;
  uRam000000014a031738 = 0;
  lRam000000014a031740 = 0;
  uVar6 = (ulonglong)uRam000000014a031728;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        *(undefined1 *)(lVar10 + lVar13 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar13 = lVar13 + 400;
    } while (uVar6 * 400 != lVar13);
  }
  uRam000000014a03172c = 0;
  if (lRam000000014a031730 != 0) {
    FreeGameMemory(lRam000000014a031730);
  }
  lVar10 = lRam000000014a031720;
  uRam000000014a031728 = 0;
  lRam000000014a031730 = 0;
  uVar6 = (ulonglong)uRam000000014a031718;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar13))) {
        lVar8 = lVar10 + 0x18 + lVar13;
        *(undefined1 *)(lVar8 + -0x18) = 0x80;
        FUN_143760610(lVar10 + 0x28 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar13))) {
        lVar8 = lVar10 + 0x40 + lVar13;
        *(undefined1 *)(lVar8 + -0x3f) = 0x80;
        FUN_143760610(lVar10 + 0x50 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar13))) {
        lVar8 = lVar10 + 0x68 + lVar13;
        *(undefined1 *)(lVar8 + -0x66) = 0x80;
        FUN_143760610(lVar10 + 0x78 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar13))) {
        lVar8 = lVar10 + 0x90 + lVar13;
        *(undefined1 *)(lVar8 + -0x8d) = 0x80;
        FUN_143760610(lVar10 + 0xa0 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar13))) {
        lVar8 = lVar10 + 0xb8 + lVar13;
        *(undefined1 *)(lVar8 + -0xb4) = 0x80;
        FUN_143760610(lVar10 + 200 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar13))) {
        lVar8 = lVar10 + 0xe0 + lVar13;
        *(undefined1 *)(lVar8 + -0xdb) = 0x80;
        FUN_143760610(lVar10 + 0xf0 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar13))) {
        lVar8 = lVar10 + 0x108 + lVar13;
        *(undefined1 *)(lVar8 + -0x102) = 0x80;
        FUN_143760610(lVar10 + 0x118 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar13))) {
        lVar8 = lVar10 + 0x130 + lVar13;
        *(undefined1 *)(lVar8 + -0x129) = 0x80;
        FUN_143760610(lVar10 + 0x140 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar13))) {
        lVar8 = lVar10 + 0x158 + lVar13;
        *(undefined1 *)(lVar8 + -0x150) = 0x80;
        FUN_143760610(lVar10 + 0x168 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar13))) {
        lVar8 = lVar10 + 0x180 + lVar13;
        *(undefined1 *)(lVar8 + -0x177) = 0x80;
        FUN_143760610(lVar10 + 400 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar13))) {
        lVar8 = lVar10 + 0x1a8 + lVar13;
        *(undefined1 *)(lVar8 + -0x19e) = 0x80;
        FUN_143760610(lVar10 + 0x1b8 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar13))) {
        lVar8 = lVar10 + 0x1d0 + lVar13;
        *(undefined1 *)(lVar8 + -0x1c5) = 0x80;
        FUN_143760610(lVar10 + 0x1e0 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar13))) {
        lVar8 = lVar10 + 0x1f8 + lVar13;
        *(undefined1 *)(lVar8 + -0x1ec) = 0x80;
        FUN_143760610(lVar10 + 0x208 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar13))) {
        lVar8 = lVar10 + 0x220 + lVar13;
        *(undefined1 *)(lVar8 + -0x213) = 0x80;
        FUN_143760610(lVar10 + 0x230 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar13))) {
        lVar8 = lVar10 + 0x248 + lVar13;
        *(undefined1 *)(lVar8 + -0x23a) = 0x80;
        FUN_143760610(lVar10 + 600 + lVar13);
        FUN_143760710(lVar8);
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar13))) {
        lVar8 = lVar10 + 0x270 + lVar13;
        *(undefined1 *)(lVar8 + -0x261) = 0x80;
        FUN_143760610(lVar10 + 0x280 + lVar13);
        FUN_143760710(lVar8);
      }
      lVar13 = lVar13 + 0x290;
    } while (uVar6 * 0x290 != lVar13);
  }
  uRam000000014a03171c = 0;
  if (lRam000000014a031720 != 0) {
    FreeGameMemory(lRam000000014a031720);
  }
  uRam000000014a031718 = 0;
  lRam000000014a031720 = 0;
  if ((ulonglong)uRam000000014a031708 != 0) {
    plVar9 = (longlong *)(lRam000000014a031710 + 0xa8);
    lVar13 = (ulonglong)uRam000000014a031708 * 0xe90 + lRam000000014a031710;
    lVar10 = lRam000000014a031710;
    do {
      lVar8 = 0;
      plVar11 = plVar9;
      do {
        if (!SBORROW1('\0',*(char *)(lVar10 + lVar8))) {
          *(undefined1 *)(lVar10 + lVar8) = 0x80;
          *(undefined4 *)((longlong)plVar11 + -4) = 0;
          if (*plVar11 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar11 + -1) = 0;
          *plVar11 = 0;
          *(undefined4 *)((longlong)plVar11 + -0x14) = 0;
          if (plVar11[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar11 + -3) = 0;
          plVar11[-2] = 0;
          *(undefined4 *)((longlong)plVar11 + -0x84) = 0;
          if (plVar11[-0x10] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar11 + -0x11) = 0;
          plVar11[-0x10] = 0;
        }
        lVar8 = lVar8 + 1;
        plVar11 = plVar11 + 0x1d;
      } while (lVar8 != 0x10);
      lVar10 = lVar10 + 0xe90;
      plVar9 = plVar9 + 0x1d2;
    } while (lVar10 != lVar13);
  }
  uRam000000014a03170c = 0;
  if (lRam000000014a031710 != 0) {
    FreeGameMemory(lRam000000014a031710);
  }
  lVar10 = lRam000000014a0316f8;
  uRam000000014a031708 = 0;
  lRam000000014a031710 = 0;
  uVar6 = (ulonglong)uRam000000014a031702;
  if (uVar6 != 0) {
    lVar13 = 0x40;
    do {
      FUN_1410c2ea0(lVar10 + lVar13);
      if (*(longlong *)(lVar10 + 8 + lVar13) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar10 + lVar13) = 0;
      *(undefined8 *)(lVar10 + 8 + lVar13) = 0;
      lVar8 = uVar6 * -0x58 + 0x58 + lVar13;
      lVar13 = lVar13 + 0x58;
    } while (lVar8 != 0x40);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  lVar10 = lRam000000014a0316e8;
  if ((ulonglong)uRam000000014a0316f2 != 0) {
    lVar13 = lRam000000014a0316e8 + (ulonglong)uRam000000014a0316f2 * 0x18;
    lVar8 = lRam000000014a0316e8;
    do {
      uVar1 = *(ushort *)(lVar8 + 0x10);
      if (uVar1 != 0) {
        lVar2 = *(longlong *)(lVar8 + 8);
        lVar12 = 0;
        do {
          plVar9 = *(longlong **)(lVar2 + lVar12);
          if (plVar9 != (longlong *)0x0) {
            (**(code **)(*plVar9 + 0x18))(plVar9,1);
          }
          lVar12 = lVar12 + 8;
        } while ((ulonglong)uVar1 * 8 != lVar12);
      }
      if ((*(short *)(lVar8 + 0x12) != 0) && (*(longlong *)(lVar8 + 8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x18;
    } while (lVar8 != lVar13);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  lVar10 = lRam000000014a0316d8;
  uVar6 = (ulonglong)uRam000000014a0316e2;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      if ((*(short *)(lVar10 + 0x22a + lVar13) != 0) &&
         (*(longlong *)(lVar10 + 0x220 + lVar13) != 0)) {
        FreeGameMemory();
      }
      lVar13 = lVar13 + 0x230;
    } while (uVar6 * 0x230 != lVar13);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  if ((sRam000000014a0316d2 != 0) && (lRam000000014a0316c8 != 0)) {
    FreeGameMemory();
  }
  lVar10 = lRam000000014a0316b8;
  if (uRam000000014a0316c2 != 0) {
    lVar8 = (ulonglong)uRam000000014a0316c2 * 0x18;
    lVar13 = lRam000000014a0316b8 + 8;
    do {
      FUN_14087d240(lVar13);
      if (*(longlong *)(lVar13 + 8) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar13 + 8) = 0;
      lVar13 = lVar13 + 0x18;
      lVar8 = lVar8 + -0x18;
    } while (lVar8 != 0);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  lVar10 = lRam000000014a0316a8;
  uVar6 = (ulonglong)uRam000000014a0316b2;
  if (uVar6 != 0) {
    lVar13 = 0;
    do {
      FUN_1437623a0(lVar10 + lVar13);
      lVar13 = lVar13 + 0x98;
    } while (uVar6 * 0x98 != lVar13);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  uVar6 = uRam000000014a031698;
  if (uRam000000014a0316a2 == 0) {
    return;
  }
  if (uRam000000014a0316a2 != 0) {
    uVar7 = (ulonglong)(uint)uRam000000014a0316a2 * 0x68 + uRam000000014a031698;
    uVar14 = uRam000000014a031698;
    do {
      uVar1 = *(ushort *)(uVar14 + 0x62);
      if (uVar1 != 0) {
        lVar10 = *(longlong *)(uVar14 + 0x58);
        lVar13 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar10 + lVar13);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)uVar1 * 0x10 != lVar13);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar1 = *(ushort *)(uVar14 + 0x52);
      if (uVar1 != 0) {
        lVar10 = *(longlong *)(uVar14 + 0x48);
        lVar13 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar10 + lVar13);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)uVar1 * 0x10 != lVar13);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar1 = *(ushort *)(uVar14 + 0x42);
      if (uVar1 != 0) {
        lVar10 = *(longlong *)(uVar14 + 0x38);
        lVar13 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar10 + lVar13);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)uVar1 * 0x10 != lVar13);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar1 = *(ushort *)(uVar14 + 0x32);
      if (uVar1 != 0) {
        lVar10 = *(longlong *)(uVar14 + 0x28);
        lVar13 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar10 + lVar13);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)uVar1 * 0x10 != lVar13);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar1 = *(ushort *)(uVar14 + 0x22);
      if (uVar1 != 0) {
        lVar10 = *(longlong *)(uVar14 + 0x18);
        lVar13 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar10 + lVar13);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)uVar1 * 0x10 != lVar13);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar1 = *(ushort *)(uVar14 + 0x12);
      if (uVar1 != 0) {
        lVar10 = *(longlong *)(uVar14 + 8);
        lVar13 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar10 + lVar13);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)uVar1 * 0x10 != lVar13);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar14 = uVar14 + 0x68;
    } while (uVar14 != uVar7);
  }
  if (uVar6 == 0) {
    return;
  }
  if (uVar6 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar11 = plRam000000014aad45b0;
    lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar10 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar10 + 0x13a8) = plVar11;
      plVar9 = plVar11;
    }
    cVar5 = (**(code **)(*plVar9 + 200))(plVar9,uVar6);
    if (cVar5 != '\0') {
      if (uVar6 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar6 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar6))
       && ((uVar6 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar6)))
       ) {
      FUN_14005a140(auStack_c0 + 0x98);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar5 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar6);
        if (cVar5 != '\0') {
          FUN_14005a120(auStack_c0 + 0x98);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar6);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

