/* 1436191d0 | Ghidra decompilation */

void FUN_1436191d0(undefined8 param_1,uint *param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar2 = (ushort)param_2[0xc];
  if (uVar2 != 0) {
    lVar8 = 8;
    uVar4 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 10) + lVar8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = (ushort)param_2[0xc];
      }
      uVar4 = uVar4 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar4 < uVar2);
  }
  if ((*(short *)((longlong)param_2 + 0x32) != 0) && (*(longlong *)(param_2 + 10) != 0)) {
    FreeGameMemory();
  }
  lVar8 = *(longlong *)(param_2 + 2);
  uVar7 = *param_2 * 0x10;
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) +
                                  (ulonglong)(uVar5 >> 4) * 0x110 + lVar8)))
      goto code_r0x000143619298;
      uVar5 = uVar5 + 1;
    } while (uVar7 != uVar5);
    uVar5 = uVar7;
  }
code_r0x000143619298:
  lVar9 = (ulonglong)(*param_2 & 0xfffffff) * 0x110;
  uVar4 = (ulonglong)((uVar5 & 0xf) << 4);
  lVar3 = (ulonglong)(uVar5 >> 4) * 0x110;
  if (lVar3 + uVar4 != lVar9) {
    lVar3 = lVar3 + 0x10 + uVar4;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar3);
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
                                        (ulonglong)(uVar5 >> 4) * 0x110 + lVar8)))
            goto code_r0x000143619313;
          }
        } while (uVar5 != uVar7);
        uVar6 = uVar7;
      }
code_r0x000143619313:
      uVar5 = uVar6;
      lVar3 = (ulonglong)(uVar5 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar5 & 0xf) << 4);
    } while (lVar3 != lVar9 + 0x10);
  }
  uVar7 = param_2[4];
  lVar8 = *(longlong *)(param_2 + 6);
  uVar5 = uVar7 * 0x10;
  if (uVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                  (ulonglong)(uVar6 >> 4) * 0x110 + lVar8)))
      goto code_r0x00014361936d;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
    uVar6 = uVar5;
  }
code_r0x00014361936d:
  lVar9 = (ulonglong)(uVar7 & 0xfffffff) * 0x110;
  uVar4 = (ulonglong)((uVar6 & 0xf) << 4);
  lVar3 = (ulonglong)(uVar6 >> 4) * 0x110;
  if (lVar3 + uVar4 != lVar9) {
    lVar3 = lVar3 + 0x10 + uVar4;
    do {
      puVar1 = *(undefined8 **)(lVar8 + 8 + lVar3);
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
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar8)))
            goto code_r0x0001436193eb;
          }
        } while (uVar6 != uVar5);
        uVar7 = uVar5;
      }
code_r0x0001436193eb:
      uVar6 = uVar7;
      lVar3 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
    } while (lVar3 != lVar9 + 0x10);
    lVar8 = *(longlong *)(param_2 + 6);
    uVar7 = param_2[4];
  }
  if (uVar7 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar3))) {
        *(undefined1 *)(lVar8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar3))) {
        *(undefined1 *)(lVar8 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar3))) {
        *(undefined1 *)(lVar8 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar3))) {
        *(undefined1 *)(lVar8 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar3))) {
        *(undefined1 *)(lVar8 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar3))) {
        *(undefined1 *)(lVar8 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar3))) {
        *(undefined1 *)(lVar8 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar3))) {
        *(undefined1 *)(lVar8 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar3))) {
        *(undefined1 *)(lVar8 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar3))) {
        *(undefined1 *)(lVar8 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar3))) {
        *(undefined1 *)(lVar8 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar3))) {
        *(undefined1 *)(lVar8 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar3))) {
        *(undefined1 *)(lVar8 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar3))) {
        *(undefined1 *)(lVar8 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar3))) {
        *(undefined1 *)(lVar8 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar3))) {
        *(undefined1 *)(lVar8 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar7 * 0x110 != lVar3);
    lVar8 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar8 = *(longlong *)(param_2 + 2);
  uVar7 = *param_2;
  if ((ulonglong)uVar7 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar8 + lVar3))) {
        *(undefined1 *)(lVar8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 1 + lVar3))) {
        *(undefined1 *)(lVar8 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 2 + lVar3))) {
        *(undefined1 *)(lVar8 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 3 + lVar3))) {
        *(undefined1 *)(lVar8 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 4 + lVar3))) {
        *(undefined1 *)(lVar8 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 5 + lVar3))) {
        *(undefined1 *)(lVar8 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 6 + lVar3))) {
        *(undefined1 *)(lVar8 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 7 + lVar3))) {
        *(undefined1 *)(lVar8 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 8 + lVar3))) {
        *(undefined1 *)(lVar8 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 9 + lVar3))) {
        *(undefined1 *)(lVar8 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 10 + lVar3))) {
        *(undefined1 *)(lVar8 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xb + lVar3))) {
        *(undefined1 *)(lVar8 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xc + lVar3))) {
        *(undefined1 *)(lVar8 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xd + lVar3))) {
        *(undefined1 *)(lVar8 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xe + lVar3))) {
        *(undefined1 *)(lVar8 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar8 + 0xf + lVar3))) {
        *(undefined1 *)(lVar8 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar7 * 0x110 != lVar3);
    lVar8 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar8 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

