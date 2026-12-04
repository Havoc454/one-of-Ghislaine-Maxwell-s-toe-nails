/* 143984a70 | Ghidra decompilation */

void FUN_143984a70(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = *(longlong *)(param_2 + 0xe);
  uVar1 = param_2[0xc];
  if ((ulonglong)uVar1 != 0) {
    lVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 1) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 2) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 3) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 4) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 5) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 6) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 7) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 8) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 9) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 10) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 0xb) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 0xc) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 0xd) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 0xe) = 0x80;
        FUN_143984b10();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6 + 0xf) = 0x80;
        FUN_143984b10();
      }
      lVar6 = lVar6 + 0x390;
    } while ((ulonglong)uVar1 * 0x390 != lVar6);
    lVar4 = *(longlong *)(param_2 + 0xe);
  }
  param_2[0xd] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  lVar4 = *(longlong *)(param_2 + 10);
  if ((ulonglong)param_2[8] != 0) {
    lVar6 = lVar4 + 0x30;
    lVar5 = (ulonglong)param_2[8] * 0x410 + lVar4;
    do {
      lVar3 = 0;
      lVar2 = lVar6;
      do {
        if (!SBORROW1('\0',*(char *)(lVar4 + lVar3))) {
          *(undefined1 *)(lVar4 + lVar3) = 0x80;
          FUN_14277ecd0(lVar2 + 0x10);
          if (*(longlong *)(lVar2 + 0x18) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar2 + 0x18) = 0;
          FUN_14277eee0(lVar2);
          if (*(longlong *)(lVar2 + 8) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar2 + 8) = 0;
          *(undefined4 *)(lVar2 + -0xc) = 0;
          if (*(longlong *)(lVar2 + -8) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar2 + -0x10) = 0;
          *(undefined8 *)(lVar2 + -8) = 0;
        }
        lVar3 = lVar3 + 1;
        lVar2 = lVar2 + 0x40;
      } while (lVar3 != 0x10);
      lVar4 = lVar4 + 0x410;
      lVar6 = lVar6 + 0x410;
    } while (lVar4 != lVar5);
    lVar4 = *(longlong *)(param_2 + 10);
  }
  param_2[9] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[8] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  lVar4 = *(longlong *)(param_2 + 6);
  uVar1 = param_2[4];
  if ((ulonglong)uVar1 != 0) {
    lVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar6))) {
        *(undefined1 *)(lVar4 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar6))) {
        *(undefined1 *)(lVar4 + 1 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar6))) {
        *(undefined1 *)(lVar4 + 2 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar6))) {
        *(undefined1 *)(lVar4 + 3 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar6))) {
        *(undefined1 *)(lVar4 + 4 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar6))) {
        *(undefined1 *)(lVar4 + 5 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar6))) {
        *(undefined1 *)(lVar4 + 6 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar6))) {
        *(undefined1 *)(lVar4 + 7 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar6))) {
        *(undefined1 *)(lVar4 + 8 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar6))) {
        *(undefined1 *)(lVar4 + 9 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar6))) {
        *(undefined1 *)(lVar4 + 10 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar6))) {
        *(undefined1 *)(lVar4 + 0xb + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar6))) {
        *(undefined1 *)(lVar4 + 0xc + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar6))) {
        *(undefined1 *)(lVar4 + 0xd + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar6))) {
        *(undefined1 *)(lVar4 + 0xe + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar6))) {
        *(undefined1 *)(lVar4 + 0xf + lVar6) = 0x80;
      }
      lVar6 = lVar6 + 0x110;
    } while ((ulonglong)uVar1 * 0x110 != lVar6);
    lVar4 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar4 != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar4 = *(longlong *)(param_2 + 2);
  uVar1 = *param_2;
  if ((ulonglong)uVar1 != 0) {
    lVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar6))) {
        lVar5 = lVar4 + 0x18 + lVar6;
        *(undefined1 *)(lVar5 + -0x18) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x20 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar6))) {
        lVar5 = lVar4 + 0x30 + lVar6;
        *(undefined1 *)(lVar5 + -0x2f) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x38 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar6))) {
        lVar5 = lVar4 + 0x48 + lVar6;
        *(undefined1 *)(lVar5 + -0x46) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x50 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar6))) {
        lVar5 = lVar4 + 0x60 + lVar6;
        *(undefined1 *)(lVar5 + -0x5d) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x68 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar6))) {
        lVar5 = lVar4 + 0x78 + lVar6;
        *(undefined1 *)(lVar5 + -0x74) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x80 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar6))) {
        lVar5 = lVar4 + 0x90 + lVar6;
        *(undefined1 *)(lVar5 + -0x8b) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x98 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar6))) {
        lVar5 = lVar4 + 0xa8 + lVar6;
        *(undefined1 *)(lVar5 + -0xa2) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0xb0 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar6))) {
        lVar5 = lVar4 + 0xc0 + lVar6;
        *(undefined1 *)(lVar5 + -0xb9) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 200 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar6))) {
        lVar5 = lVar4 + 0xd8 + lVar6;
        *(undefined1 *)(lVar5 + -0xd0) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0xe0 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar6))) {
        lVar5 = lVar4 + 0xf0 + lVar6;
        *(undefined1 *)(lVar5 + -0xe7) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0xf8 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar6))) {
        lVar5 = lVar4 + 0x108 + lVar6;
        *(undefined1 *)(lVar5 + -0xfe) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x110 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar6))) {
        lVar5 = lVar4 + 0x120 + lVar6;
        *(undefined1 *)(lVar5 + -0x115) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x128 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar6))) {
        lVar5 = lVar4 + 0x138 + lVar6;
        *(undefined1 *)(lVar5 + -300) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x140 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar6))) {
        lVar5 = lVar4 + 0x150 + lVar6;
        *(undefined1 *)(lVar5 + -0x143) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x158 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar6))) {
        lVar5 = lVar4 + 0x168 + lVar6;
        *(undefined1 *)(lVar5 + -0x15a) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x170 + lVar6) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar6))) {
        lVar5 = lVar4 + 0x180 + lVar6;
        *(undefined1 *)(lVar5 + -0x171) = 0x80;
        FUN_14277ead0(lVar5);
        if (*(longlong *)(lVar5 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar4 + 0x188 + lVar6) = 0;
      }
      lVar6 = lVar6 + 400;
    } while ((ulonglong)uVar1 * 400 != lVar6);
    lVar4 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

