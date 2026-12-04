/* 142206f50 | Ghidra decompilation */

void FUN_142206f50(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar1 = *param_2;
  lVar5 = *(longlong *)(param_2 + 2);
  uVar4 = uVar1 * 0x10;
  if (uVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                  (ulonglong)(uVar7 >> 4) * 0x110 + lVar5)))
      goto code_r0x000142206fb0;
      uVar7 = uVar7 + 1;
    } while (uVar4 != uVar7);
    uVar7 = uVar4;
  }
code_r0x000142206fb0:
  lVar6 = (ulonglong)(uVar1 & 0xfffffff) * 0x110;
  uVar3 = (ulonglong)((uVar7 & 0xf) << 4);
  lVar2 = (ulonglong)(uVar7 >> 4) * 0x110;
  if (lVar2 + uVar3 != lVar6) {
    lVar2 = lVar2 + 0x10 + uVar3;
    do {
      lVar2 = *(longlong *)(lVar5 + 8 + lVar2);
      if (lVar2 != 0) {
        *(undefined4 *)(lVar2 + 0xc) = 0;
        if (*(longlong *)(lVar2 + 0x10) != 0) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar2,0x18);
      }
      uVar1 = uVar4;
      if (uVar7 != uVar4) {
        do {
          while( true ) {
            uVar7 = uVar7 + 1;
            if (uVar4 <= uVar7) break;
            uVar1 = uVar7;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                        (ulonglong)(uVar7 >> 4) * 0x110 + lVar5)))
            goto code_r0x00014220704f;
          }
        } while (uVar7 != uVar4);
        uVar1 = uVar4;
      }
code_r0x00014220704f:
      uVar7 = uVar1;
      lVar2 = (ulonglong)(uVar7 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar7 & 0xf) << 4);
    } while (lVar2 != lVar6 + 0x10);
    lVar5 = *(longlong *)(param_2 + 2);
    uVar1 = *param_2;
  }
  if (uVar1 != 0) {
    lVar2 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar5 + lVar2))) {
        *(undefined1 *)(lVar5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 1 + lVar2))) {
        *(undefined1 *)(lVar5 + 1 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 2 + lVar2))) {
        *(undefined1 *)(lVar5 + 2 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 3 + lVar2))) {
        *(undefined1 *)(lVar5 + 3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 4 + lVar2))) {
        *(undefined1 *)(lVar5 + 4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 5 + lVar2))) {
        *(undefined1 *)(lVar5 + 5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 6 + lVar2))) {
        *(undefined1 *)(lVar5 + 6 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 7 + lVar2))) {
        *(undefined1 *)(lVar5 + 7 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 8 + lVar2))) {
        *(undefined1 *)(lVar5 + 8 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 9 + lVar2))) {
        *(undefined1 *)(lVar5 + 9 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 10 + lVar2))) {
        *(undefined1 *)(lVar5 + 10 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xb + lVar2))) {
        *(undefined1 *)(lVar5 + 0xb + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xc + lVar2))) {
        *(undefined1 *)(lVar5 + 0xc + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xd + lVar2))) {
        *(undefined1 *)(lVar5 + 0xd + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xe + lVar2))) {
        *(undefined1 *)(lVar5 + 0xe + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xf + lVar2))) {
        *(undefined1 *)(lVar5 + 0xf + lVar2) = 0x80;
      }
      lVar2 = lVar2 + 0x110;
    } while ((ulonglong)uVar1 * 0x110 != lVar2);
    lVar5 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

