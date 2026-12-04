/* 142928d30 | Ghidra decompilation */

void FUN_142928d30(undefined8 param_1,uint *param_2)

{
  GameString16 *value;
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  
  uVar1 = *param_2;
  lVar6 = *(longlong *)(param_2 + 2);
  uVar4 = uVar1 * 0x10;
  if (uVar4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                  (ulonglong)(uVar8 >> 4) * 0x110 + lVar6)))
      goto code_r0x000142928d8e;
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
    uVar8 = uVar4;
  }
code_r0x000142928d8e:
  lVar2 = (ulonglong)(uVar8 >> 4) * 0x110;
  uVar3 = (ulonglong)((uVar8 & 0xf) << 4);
  if (lVar2 + uVar3 == (ulonglong)(uVar1 & 0xfffffff) * 0x110) {
    lVar2 = lVar6;
  }
  else {
    lVar5 = lVar2 + 0x10 + uVar3 + lVar6;
    do {
      value = *(GameString16 **)(lVar5 + 8);
      if (value != (GameString16 *)0x0) {
        ReleaseGameString(value + 1);
        ReleaseGameString(value);
        FreeGameMemory(value,0x20);
      }
      uVar1 = uVar4;
      if (uVar8 != uVar4) {
        do {
          while( true ) {
            uVar8 = uVar8 + 1;
            if (uVar4 <= uVar8) break;
            uVar1 = uVar8;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                        (ulonglong)(uVar8 >> 4) * 0x110 + lVar6)))
            goto code_r0x000142928e2d;
          }
        } while (uVar8 != uVar4);
        uVar1 = uVar4;
      }
code_r0x000142928e2d:
      uVar8 = uVar1;
      uVar1 = *param_2;
      uVar3 = (ulonglong)((uVar8 & 0xf) << 4);
      lVar2 = *(longlong *)(param_2 + 2);
      lVar7 = (ulonglong)(uVar8 >> 4) * 0x110 + lVar6;
      lVar5 = uVar3 + 0x10 + lVar7;
    } while (lVar7 + uVar3 != (ulonglong)(uVar1 & 0xfffffff) * 0x110 + lVar2);
  }
  if (uVar1 != 0) {
    lVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar6))) {
        *(undefined1 *)(lVar2 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar6))) {
        *(undefined1 *)(lVar2 + 1 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar6))) {
        *(undefined1 *)(lVar2 + 2 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar6))) {
        *(undefined1 *)(lVar2 + 3 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar6))) {
        *(undefined1 *)(lVar2 + 4 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar6))) {
        *(undefined1 *)(lVar2 + 5 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar6))) {
        *(undefined1 *)(lVar2 + 6 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar6))) {
        *(undefined1 *)(lVar2 + 7 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar6))) {
        *(undefined1 *)(lVar2 + 8 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar6))) {
        *(undefined1 *)(lVar2 + 9 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar6))) {
        *(undefined1 *)(lVar2 + 10 + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar6))) {
        *(undefined1 *)(lVar2 + 0xb + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar6))) {
        *(undefined1 *)(lVar2 + 0xc + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar6))) {
        *(undefined1 *)(lVar2 + 0xd + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar6))) {
        *(undefined1 *)(lVar2 + 0xe + lVar6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar6))) {
        *(undefined1 *)(lVar2 + 0xf + lVar6) = 0x80;
      }
      lVar6 = lVar6 + 0x110;
    } while ((ulonglong)uVar1 * 0x110 != lVar6);
    lVar2 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

