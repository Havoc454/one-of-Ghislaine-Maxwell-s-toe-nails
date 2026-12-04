/* 143b97230 | Ghidra decompilation */

void FUN_143b97230(void)

{
  ushort uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  short *psVar11;
  longlong lVar12;
  short *psVar13;
  
  lVar9 = lRam000000014a9b1a90;
  uVar8 = uRam000000014a9b1a88 * 0x10;
  if (uVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                  (ulonglong)(uVar7 >> 4) * 0x110 + lRam000000014a9b1a90)))
      goto code_r0x000143b9ffed;
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
    uVar7 = uVar8;
  }
code_r0x000143b9ffed:
  lVar12 = (ulonglong)(uRam000000014a9b1a88 & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar7 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar7 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar12) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar2 = *(undefined8 **)(lVar9 + 8 + lVar5);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      uVar4 = uVar8;
      if (uVar7 != uVar8) {
        do {
          while( true ) {
            uVar4 = uVar7 + 1;
            uVar7 = uVar4;
            if (uVar8 <= uVar4) break;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                        (ulonglong)(uVar4 >> 4) * 0x110 + lVar9)))
            goto code_r0x000143ba0068;
          }
        } while (uVar4 != uVar8);
        uVar4 = uVar8;
      }
code_r0x000143ba0068:
      lVar5 = (ulonglong)(uVar4 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar4 & 0xf) << 4);
      uVar7 = uVar4;
    } while (lVar5 != lVar12 + 0x10);
  }
  if ((sRam000000014a9b1b42 != 0) && (lRam000000014a9b1b38 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014a9b1b12 != 0) && (lRam000000014a9b1b08 != 0)) {
    FreeGameMemory();
  }
  if (lRam000000014a9b1ac8 != 0) {
    FreeGameMemory();
  }
  lVar9 = lRam000000014a9b1ab8;
  if (uRam000000014a9b1ac2 != 0) {
    uVar6 = (ulonglong)uRam000000014a9b1ac2;
    lVar5 = 0;
    do {
      if (*(longlong *)(lVar9 + 8 + lVar5) != 0) {
        FreeGameMemory();
      }
      lVar5 = lVar5 + 0x40;
    } while (uVar6 * 0x40 != lVar5);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  lVar9 = lRam000000014a9b1aa0;
  if ((ulonglong)uRam000000014a9b1aaa != 0) {
    lVar12 = (ulonglong)uRam000000014a9b1aaa * 0x58 + lRam000000014a9b1aa0;
    lVar5 = lRam000000014a9b1aa0;
    do {
      if (*(longlong *)(lVar5 + 0x20) != 0) {
        FreeGameMemory();
      }
      uVar1 = *(ushort *)(lVar5 + 0x1a);
      if (uVar1 != 0) {
        lVar3 = *(longlong *)(lVar5 + 0x10);
        lVar10 = 0;
        do {
          if (*(longlong *)(lVar3 + 8 + lVar10) != 0) {
            FreeGameMemory();
          }
          lVar10 = lVar10 + 0x40;
        } while ((ulonglong)uVar1 * 0x40 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar5 = lVar5 + 0x58;
    } while (lVar5 != lVar12);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  lVar9 = lRam000000014a9b1a90;
  uVar6 = (ulonglong)uRam000000014a9b1a88;
  if (uVar6 != 0) {
    lVar5 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar9 + lVar5))) {
        *(undefined1 *)(lVar9 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 1 + lVar5))) {
        *(undefined1 *)(lVar9 + 1 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 2 + lVar5))) {
        *(undefined1 *)(lVar9 + 2 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 3 + lVar5))) {
        *(undefined1 *)(lVar9 + 3 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 4 + lVar5))) {
        *(undefined1 *)(lVar9 + 4 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 5 + lVar5))) {
        *(undefined1 *)(lVar9 + 5 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 6 + lVar5))) {
        *(undefined1 *)(lVar9 + 6 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 7 + lVar5))) {
        *(undefined1 *)(lVar9 + 7 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 8 + lVar5))) {
        *(undefined1 *)(lVar9 + 8 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 9 + lVar5))) {
        *(undefined1 *)(lVar9 + 9 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 10 + lVar5))) {
        *(undefined1 *)(lVar9 + 10 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xb + lVar5))) {
        *(undefined1 *)(lVar9 + 0xb + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xc + lVar5))) {
        *(undefined1 *)(lVar9 + 0xc + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xd + lVar5))) {
        *(undefined1 *)(lVar9 + 0xd + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xe + lVar5))) {
        *(undefined1 *)(lVar9 + 0xe + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xf + lVar5))) {
        *(undefined1 *)(lVar9 + 0xf + lVar5) = 0x80;
      }
      lVar5 = lVar5 + 0x110;
    } while (uVar6 * 0x110 != lVar5);
  }
  uRam000000014a9b1a8c = 0;
  if (lRam000000014a9b1a90 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9b1a88 = 0;
  lRam000000014a9b1a90 = 0;
  if ((ulonglong)uRam000000014a9b1a78 != 0) {
    psVar13 = (short *)(lRam000000014a9b1a80 + 0xaa);
    lVar5 = (ulonglong)uRam000000014a9b1a78 * 0xa10 + lRam000000014a9b1a80;
    lVar9 = lRam000000014a9b1a80;
    do {
      lVar12 = 0;
      psVar11 = psVar13;
      do {
        if (!SBORROW1('\0',*(char *)(lVar9 + lVar12))) {
          *(undefined1 *)(lVar9 + lVar12) = 0x80;
          if ((*psVar11 != 0) && (*(longlong *)(psVar11 + -5) != 0)) {
            FreeGameMemory();
          }
          if ((psVar11[-8] != 0) && (*(longlong *)(psVar11 + -0xd) != 0)) {
            FreeGameMemory();
          }
          if ((psVar11[-0x10] != 0) && (*(longlong *)(psVar11 + -0x15) != 0)) {
            FreeGameMemory();
          }
          if ((psVar11[-0x18] != 0) && (*(longlong *)(psVar11 + -0x1d) != 0)) {
            FreeGameMemory();
          }
        }
        lVar12 = lVar12 + 1;
        psVar11 = psVar11 + 0x50;
      } while (lVar12 != 0x10);
      lVar9 = lVar9 + 0xa10;
      psVar13 = psVar13 + 0x508;
    } while (lVar9 != lVar5);
  }
  uRam000000014a9b1a7c = 0;
  if (lRam000000014a9b1a80 != 0) {
    FreeGameMemory(lRam000000014a9b1a80);
  }
  uRam000000014a9b1a78 = 0;
  lRam000000014a9b1a80 = 0;
  return;
}

