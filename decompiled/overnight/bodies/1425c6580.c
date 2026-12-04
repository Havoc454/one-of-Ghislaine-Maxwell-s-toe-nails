/* 1425c6580 | Ghidra decompilation */

void FUN_1425c6580(undefined8 param_1,uint *param_2)

{
  GameString16 *pGVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar7 = *(longlong *)(param_2 + 0x12);
  uVar2 = param_2[0x10];
  if ((ulonglong)uVar2 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x18 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x18) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x38 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x37) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x58 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x56) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x78 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x75) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x98 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x94) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0xb8 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0xb3) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0xd8 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0xd2) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0xf8 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0xf1) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x118 + lVar9);
        pGVar1[-0x11].inlineStorage.bytes[0] = -0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x138 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x12f) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x158 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x14e) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x178 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x16d) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x198 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x18c) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x1b8 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x1ab) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x1d8 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x1ca) = 0x80;
        ReleaseGameString(pGVar1);
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        pGVar1 = (GameString16 *)(lVar7 + 0x1f8 + lVar9);
        *(undefined1 *)((longlong)pGVar1 + -0x1e9) = 0x80;
        ReleaseGameString(pGVar1);
      }
      lVar9 = lVar9 + 0x210;
    } while ((ulonglong)uVar2 * 0x210 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0x12);
  }
  param_2[0x11] = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  param_2[0x10] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  lVar7 = *(longlong *)(param_2 + 0xe);
  uVar2 = param_2[0xc];
  if ((ulonglong)uVar2 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        *(undefined1 *)(lVar7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        *(undefined1 *)(lVar7 + 1 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        *(undefined1 *)(lVar7 + 2 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        *(undefined1 *)(lVar7 + 3 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        *(undefined1 *)(lVar7 + 4 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        *(undefined1 *)(lVar7 + 5 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        *(undefined1 *)(lVar7 + 6 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        *(undefined1 *)(lVar7 + 7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        *(undefined1 *)(lVar7 + 8 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        *(undefined1 *)(lVar7 + 9 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        *(undefined1 *)(lVar7 + 10 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        *(undefined1 *)(lVar7 + 0xb + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        *(undefined1 *)(lVar7 + 0xc + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        *(undefined1 *)(lVar7 + 0xd + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        *(undefined1 *)(lVar7 + 0xe + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        *(undefined1 *)(lVar7 + 0xf + lVar9) = 0x80;
      }
      lVar9 = lVar9 + 0x310;
    } while ((ulonglong)uVar2 * 0x310 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0xe);
  }
  param_2[0xd] = 0;
  if (lVar7 != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  lVar7 = *(longlong *)(param_2 + 10);
  uVar2 = param_2[8];
  if ((ulonglong)uVar2 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        *(undefined1 *)(lVar7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        *(undefined1 *)(lVar7 + 1 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        *(undefined1 *)(lVar7 + 2 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        *(undefined1 *)(lVar7 + 3 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        *(undefined1 *)(lVar7 + 4 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        *(undefined1 *)(lVar7 + 5 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        *(undefined1 *)(lVar7 + 6 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        *(undefined1 *)(lVar7 + 7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        *(undefined1 *)(lVar7 + 8 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        *(undefined1 *)(lVar7 + 9 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        *(undefined1 *)(lVar7 + 10 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        *(undefined1 *)(lVar7 + 0xb + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        *(undefined1 *)(lVar7 + 0xc + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        *(undefined1 *)(lVar7 + 0xd + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        *(undefined1 *)(lVar7 + 0xe + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        *(undefined1 *)(lVar7 + 0xf + lVar9) = 0x80;
      }
      lVar9 = lVar9 + 0x310;
    } while ((ulonglong)uVar2 * 0x310 != lVar9);
    lVar7 = *(longlong *)(param_2 + 10);
  }
  param_2[9] = 0;
  if (lVar7 != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  lVar7 = *(longlong *)(param_2 + 6);
  if ((ulonglong)param_2[4] != 0) {
    lVar9 = lVar7 + 0x38;
    lVar3 = (ulonglong)param_2[4] * 0x1910 + lVar7;
    do {
      lVar8 = 0;
      lVar10 = lVar9;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar8))) {
          *(undefined1 *)(lVar7 + lVar8) = 0x80;
          uVar4 = (ulonglong)*(uint *)(lVar7 + 0x1c + lVar8 * 400);
          if (uVar4 != 0) {
            lVar6 = uVar4 * 0x30;
            lVar5 = lVar10;
            do {
              FUN_1425c6bd0(lVar5);
              lVar5 = lVar5 + 0x30;
              lVar6 = lVar6 + -0x30;
            } while (lVar6 != 0);
          }
          *(undefined8 *)(lVar8 * 400 + lVar7 + 0x18) = 8;
        }
        lVar8 = lVar8 + 1;
        lVar10 = lVar10 + 400;
      } while (lVar8 != 0x10);
      lVar7 = lVar7 + 0x1910;
      lVar9 = lVar9 + 0x1910;
    } while (lVar7 != lVar3);
    lVar7 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar7 = *(longlong *)(param_2 + 2);
  uVar2 = *param_2;
  if ((ulonglong)uVar2 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        *(undefined1 *)(lVar7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        *(undefined1 *)(lVar7 + 1 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        *(undefined1 *)(lVar7 + 2 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        *(undefined1 *)(lVar7 + 3 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        *(undefined1 *)(lVar7 + 4 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        *(undefined1 *)(lVar7 + 5 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        *(undefined1 *)(lVar7 + 6 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        *(undefined1 *)(lVar7 + 7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        *(undefined1 *)(lVar7 + 8 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        *(undefined1 *)(lVar7 + 9 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        *(undefined1 *)(lVar7 + 10 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        *(undefined1 *)(lVar7 + 0xb + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        *(undefined1 *)(lVar7 + 0xc + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        *(undefined1 *)(lVar7 + 0xd + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        *(undefined1 *)(lVar7 + 0xe + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        *(undefined1 *)(lVar7 + 0xf + lVar9) = 0x80;
      }
      lVar9 = lVar9 + 0x150;
    } while ((ulonglong)uVar2 * 0x150 != lVar9);
    lVar7 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar7 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

