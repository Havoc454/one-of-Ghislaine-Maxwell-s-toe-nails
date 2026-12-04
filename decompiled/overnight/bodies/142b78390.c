/* 142b78390 | Ghidra decompilation */

void FUN_142b78390(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar5 = param_2[0xd];
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0xe) + uVar7 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar5 = param_2[0xd];
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  lVar4 = *(longlong *)(param_2 + 0x12);
  uVar5 = param_2[0x10] * 0x10;
  if (uVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                  (ulonglong)(uVar6 >> 4) * 0x110 + lVar4)))
      goto code_r0x000142b6eb08;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
    uVar6 = uVar5;
  }
code_r0x000142b6eb08:
  lVar8 = (ulonglong)(param_2[0x10] & 0xfffffff) * 0x110;
  uVar7 = (ulonglong)((uVar6 & 0xf) << 4);
  lVar3 = (ulonglong)(uVar6 >> 4) * 0x110;
  if (lVar3 + uVar7 != lVar8) {
    lVar3 = lVar3 + 0x10 + uVar7;
    do {
      lVar3 = *(longlong *)(lVar4 + 8 + lVar3);
      if (lVar3 != 0) {
        FUN_142b6f180(lVar3);
        FreeGameMemory(lVar3,0xc0);
      }
      uVar2 = uVar5;
      if (uVar6 != uVar5) {
        do {
          while( true ) {
            uVar6 = uVar6 + 1;
            if (uVar5 <= uVar6) break;
            uVar2 = uVar6;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar4)))
            goto code_r0x000142b6eb8e;
          }
        } while (uVar6 != uVar5);
        uVar2 = uVar5;
      }
code_r0x000142b6eb8e:
      uVar6 = uVar2;
      lVar3 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
    } while (lVar3 != lVar8 + 0x10);
  }
  lVar4 = *(longlong *)(param_2 + 0x1a);
  uVar5 = param_2[0x18];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 1) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 2) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 3) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 4) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 5) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 6) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 7) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 8) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 9) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 10) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xb) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xc) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xd) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xe) = 0x80;
        FUN_142b6f3e0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xf) = 0x80;
        FUN_142b6f3e0();
      }
      lVar3 = lVar3 + 0x610;
    } while ((ulonglong)uVar5 * 0x610 != lVar3);
    lVar4 = *(longlong *)(param_2 + 0x1a);
  }
  param_2[0x19] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[0x18] = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  lVar4 = *(longlong *)(param_2 + 0x16);
  uVar5 = param_2[0x14];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 1) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 2) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 3) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 4) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 5) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 6) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 7) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 8) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 9) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 10) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xb) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xc) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xd) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xe) = 0x80;
        FUN_142b6f1f0();
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3 + 0xf) = 0x80;
        FUN_142b6f1f0();
      }
      lVar3 = lVar3 + 0x490;
    } while ((ulonglong)uVar5 * 0x490 != lVar3);
    lVar4 = *(longlong *)(param_2 + 0x16);
  }
  param_2[0x15] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[0x14] = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  lVar4 = *(longlong *)(param_2 + 0x12);
  uVar5 = param_2[0x10];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar3))) {
        *(undefined1 *)(lVar4 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar3))) {
        *(undefined1 *)(lVar4 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar3))) {
        *(undefined1 *)(lVar4 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar3))) {
        *(undefined1 *)(lVar4 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar3))) {
        *(undefined1 *)(lVar4 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar3))) {
        *(undefined1 *)(lVar4 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar3))) {
        *(undefined1 *)(lVar4 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar3))) {
        *(undefined1 *)(lVar4 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar3))) {
        *(undefined1 *)(lVar4 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar3))) {
        *(undefined1 *)(lVar4 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar3))) {
        *(undefined1 *)(lVar4 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar3))) {
        *(undefined1 *)(lVar4 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar3))) {
        *(undefined1 *)(lVar4 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar3))) {
        *(undefined1 *)(lVar4 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar3))) {
        *(undefined1 *)(lVar4 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar5 * 0x110 != lVar3);
    lVar4 = *(longlong *)(param_2 + 0x12);
  }
  param_2[0x11] = 0;
  if (lVar4 != 0) {
    FreeGameMemory();
  }
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  param_2[0xd] = 0;
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  lVar4 = *(longlong *)(param_2 + 10);
  uVar5 = param_2[9];
  if ((ulonglong)uVar5 != 0) {
    lVar3 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar4 + 0x20 + lVar3));
      lVar3 = lVar3 + 0x28;
    } while ((ulonglong)uVar5 * 0x28 != lVar3);
    lVar4 = *(longlong *)(param_2 + 10);
  }
  param_2[9] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[5] = 0;
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

