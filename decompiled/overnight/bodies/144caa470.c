/* 144caa470 | Ghidra decompilation */

void FUN_144caa470(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 *puVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar2 = *(ushort *)(param_2[5] + 8);
  if (uVar2 != 0) {
    uVar6 = 0;
    do {
      lVar8 = *(longlong *)(*(longlong *)param_2[5] + uVar6 * 8);
      if (lVar8 != 0) {
        FUN_144caa3a0(lVar8);
        FreeGameMemory(lVar8,0x30);
        uVar2 = *(ushort *)(param_2[5] + 8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  uVar2 = *(ushort *)(param_2[6] + 8);
  if (uVar2 != 0) {
    uVar6 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)param_2[6] + uVar6 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = *(ushort *)(param_2[6] + 8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  puVar1 = *(undefined8 **)param_2[7];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  uVar3 = *(uint *)(param_2[7] + 8);
  lVar8 = *(longlong *)param_2[8];
  uVar5 = uVar3 * 0x10;
  if (uVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                  (ulonglong)(uVar7 >> 4) * 0x110 + lVar8)))
      goto code_r0x000144caa14c;
      uVar7 = uVar7 + 1;
    } while (uVar5 != uVar7);
    uVar7 = uVar5;
  }
code_r0x000144caa14c:
  lVar9 = (ulonglong)(uVar3 & 0xfffffff) * 0x110;
  uVar6 = (ulonglong)((uVar7 & 0xf) << 4);
  lVar4 = (ulonglong)(uVar7 >> 4) * 0x110;
  if (lVar4 + uVar6 != lVar9) {
    lVar4 = lVar4 + 0x10 + uVar6;
    do {
      lVar4 = *(longlong *)(lVar8 + 8 + lVar4);
      if (lVar4 != 0) {
        FreeGameMemory(lVar4,4);
      }
      uVar3 = uVar5;
      if (uVar7 != uVar5) {
        do {
          while( true ) {
            uVar7 = uVar7 + 1;
            if (uVar5 <= uVar7) break;
            uVar3 = uVar7;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                        (ulonglong)(uVar7 >> 4) * 0x110 + lVar8)))
            goto code_r0x000144caa1ca;
          }
        } while (uVar7 != uVar5);
        uVar3 = uVar5;
      }
code_r0x000144caa1ca:
      uVar7 = uVar3;
      lVar4 = (ulonglong)(uVar7 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar7 & 0xf) << 4);
    } while (lVar4 != lVar9 + 0x10);
    lVar8 = *(longlong *)param_2[8];
    uVar3 = *(uint *)(param_2[7] + 8);
  }
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar4))) {
        *(undefined1 *)(lVar8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar4))) {
        *(undefined1 *)(lVar8 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar4))) {
        *(undefined1 *)(lVar8 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar4))) {
        *(undefined1 *)(lVar8 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar4))) {
        *(undefined1 *)(lVar8 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar4))) {
        *(undefined1 *)(lVar8 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar4))) {
        *(undefined1 *)(lVar8 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar4))) {
        *(undefined1 *)(lVar8 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar4))) {
        *(undefined1 *)(lVar8 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar4))) {
        *(undefined1 *)(lVar8 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar4))) {
        *(undefined1 *)(lVar8 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar4))) {
        *(undefined1 *)(lVar8 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar4))) {
        *(undefined1 *)(lVar8 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar4))) {
        *(undefined1 *)(lVar8 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar4))) {
        *(undefined1 *)(lVar8 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar4))) {
        *(undefined1 *)(lVar8 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x110;
    } while ((ulonglong)uVar3 * 0x110 != lVar4);
    lVar8 = *(longlong *)param_2[8];
  }
  *(undefined4 *)(param_2[7] + 0xc) = 0;
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined4 *)(param_2[7] + 8) = 0;
  *(undefined8 *)param_2[8] = 0;
  if ((*(short *)(param_2[6] + 10) != 0) && (*(longlong *)param_2[6] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2[5] + 10) != 0) && (*(longlong *)param_2[5] != 0)) {
    FreeGameMemory();
  }
  uVar2 = *(ushort *)(param_2[4] + 10);
  if (uVar2 != 0) {
    lVar8 = *(longlong *)param_2[4];
    lVar4 = 0;
    do {
      ReleaseGameString((GameString16 *)(lVar8 + lVar4));
      lVar4 = lVar4 + 0x10;
    } while ((ulonglong)uVar2 * 0x10 != lVar4);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  ReleaseGameString((GameString16 *)(param_2[1] + 8));
  if ((-1 < (char)(*param_2)[0xf]) && (*(longlong *)*param_2 != 0)) {
    FreeGameMemory();
  }
  *param_2 = ZEXT816(0);
  return;
}

