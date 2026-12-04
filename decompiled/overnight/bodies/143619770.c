/* 143619770 | Ghidra decompilation */

void FUN_143619770(undefined8 param_1,uint *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar4 = *(longlong *)(param_2 + 2);
  uVar7 = *param_2 * 0x10;
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) +
                                  (ulonglong)(uVar5 >> 4) * 0x110 + lVar4)))
      goto code_r0x000143619298;
      uVar5 = uVar5 + 1;
    } while (uVar7 != uVar5);
    uVar5 = uVar7;
  }
code_r0x000143619298:
  lVar8 = (ulonglong)(*param_2 & 0xfffffff) * 0x110;
  uVar3 = (ulonglong)((uVar5 & 0xf) << 4);
  lVar2 = (ulonglong)(uVar5 >> 4) * 0x110;
  if (lVar2 + uVar3 != lVar8) {
    lVar2 = lVar2 + 0x10 + uVar3;
    do {
      puVar1 = *(undefined8 **)(lVar4 + 8 + lVar2);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar6 = uVar7;
      if (uVar5 != uVar7) {
        do {
          while( true ) {
            uVar5 = uVar5 + 1;
            if (uVar7 <= uVar5) break;
            uVar6 = uVar5;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) +
                                        (ulonglong)(uVar5 >> 4) * 0x110 + lVar4)))
            goto code_r0x000143619313;
          }
        } while (uVar5 != uVar7);
        uVar6 = uVar7;
      }
code_r0x000143619313:
      uVar5 = uVar6;
      lVar2 = (ulonglong)(uVar5 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar5 & 0xf) << 4);
    } while (lVar2 != lVar8 + 0x10);
  }
  uVar7 = param_2[4];
  lVar4 = *(longlong *)(param_2 + 6);
  uVar5 = uVar7 * 0x10;
  if (uVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                  (ulonglong)(uVar6 >> 4) * 0x110 + lVar4)))
      goto code_r0x00014361936d;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
    uVar6 = uVar5;
  }
code_r0x00014361936d:
  lVar8 = (ulonglong)(uVar7 & 0xfffffff) * 0x110;
  uVar3 = (ulonglong)((uVar6 & 0xf) << 4);
  lVar2 = (ulonglong)(uVar6 >> 4) * 0x110;
  if (lVar2 + uVar3 != lVar8) {
    lVar2 = lVar2 + 0x10 + uVar3;
    do {
      puVar1 = *(undefined8 **)(lVar4 + 8 + lVar2);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar7 = uVar5;
      if (uVar6 != uVar5) {
        do {
          while( true ) {
            uVar6 = uVar6 + 1;
            if (uVar5 <= uVar6) break;
            uVar7 = uVar6;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar4)))
            goto code_r0x0001436193eb;
          }
        } while (uVar6 != uVar5);
        uVar7 = uVar5;
      }
code_r0x0001436193eb:
      uVar6 = uVar7;
      lVar2 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
    } while (lVar2 != lVar8 + 0x10);
    lVar4 = *(longlong *)(param_2 + 6);
    uVar7 = param_2[4];
  }
  if (uVar7 != 0) {
    lVar2 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar2))) {
        *(undefined1 *)(lVar4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar2))) {
        *(undefined1 *)(lVar4 + 1 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar2))) {
        *(undefined1 *)(lVar4 + 2 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar2))) {
        *(undefined1 *)(lVar4 + 3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar2))) {
        *(undefined1 *)(lVar4 + 4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar2))) {
        *(undefined1 *)(lVar4 + 5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar2))) {
        *(undefined1 *)(lVar4 + 6 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar2))) {
        *(undefined1 *)(lVar4 + 7 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar2))) {
        *(undefined1 *)(lVar4 + 8 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar2))) {
        *(undefined1 *)(lVar4 + 9 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar2))) {
        *(undefined1 *)(lVar4 + 10 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar2))) {
        *(undefined1 *)(lVar4 + 0xb + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar2))) {
        *(undefined1 *)(lVar4 + 0xc + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar2))) {
        *(undefined1 *)(lVar4 + 0xd + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar2))) {
        *(undefined1 *)(lVar4 + 0xe + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar2))) {
        *(undefined1 *)(lVar4 + 0xf + lVar2) = 0x80;
      }
      lVar2 = lVar2 + 0x110;
    } while ((ulonglong)uVar7 * 0x110 != lVar2);
    lVar4 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar4 = *(longlong *)(param_2 + 2);
  uVar7 = *param_2;
  if ((ulonglong)uVar7 != 0) {
    lVar2 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar2))) {
        *(undefined1 *)(lVar4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar2))) {
        *(undefined1 *)(lVar4 + 1 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar2))) {
        *(undefined1 *)(lVar4 + 2 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar2))) {
        *(undefined1 *)(lVar4 + 3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar2))) {
        *(undefined1 *)(lVar4 + 4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar2))) {
        *(undefined1 *)(lVar4 + 5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar2))) {
        *(undefined1 *)(lVar4 + 6 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar2))) {
        *(undefined1 *)(lVar4 + 7 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar2))) {
        *(undefined1 *)(lVar4 + 8 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar2))) {
        *(undefined1 *)(lVar4 + 9 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar2))) {
        *(undefined1 *)(lVar4 + 10 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar2))) {
        *(undefined1 *)(lVar4 + 0xb + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar2))) {
        *(undefined1 *)(lVar4 + 0xc + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar2))) {
        *(undefined1 *)(lVar4 + 0xd + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar2))) {
        *(undefined1 *)(lVar4 + 0xe + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar2))) {
        *(undefined1 *)(lVar4 + 0xf + lVar2) = 0x80;
      }
      lVar2 = lVar2 + 0x110;
    } while ((ulonglong)uVar7 * 0x110 != lVar2);
    lVar4 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar4 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

