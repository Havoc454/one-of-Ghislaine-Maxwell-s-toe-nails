/* 142aea0e0 | Ghidra decompilation */

void FUN_142aea0e0(undefined8 param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  uVar2 = *param_2;
  lVar7 = *(longlong *)(param_2 + 2);
  uVar5 = uVar2 * 0x10;
  if (uVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                  (ulonglong)(uVar6 >> 4) * 0x110 + lVar7)))
      goto code_r0x000142ada4d8;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
    uVar6 = uVar5;
  }
code_r0x000142ada4d8:
  lVar8 = (ulonglong)(uVar2 & 0xfffffff) * 0x110;
  uVar4 = (ulonglong)((uVar6 & 0xf) << 4);
  lVar3 = (ulonglong)(uVar6 >> 4) * 0x110;
  if (lVar3 + uVar4 != lVar8) {
    lVar3 = lVar3 + 0x10 + uVar4;
    do {
      puVar1 = *(undefined8 **)(lVar7 + 8 + lVar3);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar2 = uVar5;
      if (uVar6 != uVar5) {
        do {
          while( true ) {
            uVar6 = uVar6 + 1;
            if (uVar5 <= uVar6) break;
            uVar2 = uVar6;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar7)))
            goto code_r0x000142ada556;
          }
        } while (uVar6 != uVar5);
        uVar2 = uVar5;
      }
code_r0x000142ada556:
      uVar6 = uVar2;
      lVar3 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
    } while (lVar3 != lVar8 + 0x10);
    lVar7 = *(longlong *)(param_2 + 2);
    uVar2 = *param_2;
  }
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar3))) {
        *(undefined1 *)(lVar7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar3))) {
        *(undefined1 *)(lVar7 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar3))) {
        *(undefined1 *)(lVar7 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar3))) {
        *(undefined1 *)(lVar7 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar3))) {
        *(undefined1 *)(lVar7 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar3))) {
        *(undefined1 *)(lVar7 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar3))) {
        *(undefined1 *)(lVar7 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar3))) {
        *(undefined1 *)(lVar7 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar3))) {
        *(undefined1 *)(lVar7 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar3))) {
        *(undefined1 *)(lVar7 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar3))) {
        *(undefined1 *)(lVar7 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar3))) {
        *(undefined1 *)(lVar7 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar3))) {
        *(undefined1 *)(lVar7 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar3))) {
        *(undefined1 *)(lVar7 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar3))) {
        *(undefined1 *)(lVar7 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar3))) {
        *(undefined1 *)(lVar7 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar2 * 0x110 != lVar3);
    lVar7 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

