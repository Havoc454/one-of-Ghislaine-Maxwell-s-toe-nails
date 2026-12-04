/* 143ba03e0 | Ghidra decompilation */

void FUN_143ba03e0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 *puVar3;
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
  
  lVar9 = *(longlong *)(param_2 + 0x58);
  uVar8 = *(uint *)(param_2 + 0x50) * 0x10;
  if (uVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                  (ulonglong)(uVar7 >> 4) * 0x110 + lVar9)))
      goto code_r0x000143b9ffed;
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
    uVar7 = uVar8;
  }
code_r0x000143b9ffed:
  lVar12 = (ulonglong)(*(uint *)(param_2 + 0x50) & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar7 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar7 >> 4) * 0x110;
  if (lVar5 + uVar6 != lVar12) {
    lVar5 = lVar5 + 0x10 + uVar6;
    do {
      puVar3 = *(undefined8 **)(lVar9 + 8 + lVar5);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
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
  if ((*(short *)(param_2 + 0x10a) != 0) && (*(longlong *)(param_2 + 0x100) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xda) != 0) && (*(longlong *)(param_2 + 0xd0) != 0)) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x90) != 0) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x8a);
  if (uVar1 != 0) {
    lVar9 = *(longlong *)(param_2 + 0x80);
    lVar5 = 0;
    do {
      if (*(longlong *)(lVar9 + 8 + lVar5) != 0) {
        FreeGameMemory();
      }
      lVar5 = lVar5 + 0x40;
    } while ((ulonglong)uVar1 * 0x40 != lVar5);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x72);
  if ((ulonglong)uVar1 != 0) {
    lVar9 = *(longlong *)(param_2 + 0x68);
    lVar5 = lVar9;
    do {
      if (*(longlong *)(lVar5 + 0x20) != 0) {
        FreeGameMemory();
      }
      uVar2 = *(ushort *)(lVar5 + 0x1a);
      if (uVar2 != 0) {
        lVar12 = *(longlong *)(lVar5 + 0x10);
        lVar10 = 0;
        do {
          if (*(longlong *)(lVar12 + 8 + lVar10) != 0) {
            FreeGameMemory();
          }
          lVar10 = lVar10 + 0x40;
        } while ((ulonglong)uVar2 * 0x40 != lVar10);
        if (lVar12 != 0) {
          FreeGameMemory(lVar12);
        }
      }
      lVar5 = lVar5 + 0x58;
    } while (lVar5 != (ulonglong)uVar1 * 0x58 + lVar9);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  lVar9 = *(longlong *)(param_2 + 0x58);
  uVar8 = *(uint *)(param_2 + 0x50);
  if ((ulonglong)uVar8 != 0) {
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
    } while ((ulonglong)uVar8 * 0x110 != lVar5);
    lVar9 = *(longlong *)(param_2 + 0x58);
  }
  *(undefined4 *)(param_2 + 0x54) = 0;
  if (lVar9 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  lVar9 = *(longlong *)(param_2 + 0x48);
  if ((ulonglong)*(uint *)(param_2 + 0x40) != 0) {
    psVar13 = (short *)(lVar9 + 0xaa);
    lVar5 = (ulonglong)*(uint *)(param_2 + 0x40) * 0xa10 + lVar9;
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
    lVar9 = *(longlong *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (lVar9 != 0) {
    FreeGameMemory(lVar9);
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  return;
}

