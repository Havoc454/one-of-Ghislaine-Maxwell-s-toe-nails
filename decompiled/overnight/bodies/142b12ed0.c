/* 142b12ed0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142b0e2e1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b12ed0(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uStack_64;
  ulonglong uStack_48;
  longlong lStack_40;
  ulonglong uStack_38;
  longlong lStack_30;
  ulonglong uStack_28;
  longlong lStack_20;
  
  if (param_1 != 1) {
    return;
  }
  FUN_142b0e430();
  uStack_48 = 0;
  lStack_40 = 0;
  uStack_38 = 0;
  lStack_30 = 0;
  uStack_28 = 0;
  lStack_20 = 0;
  lRam00000001498f80c0 = (ulonglong)uStack_64 << 0x20;
  _DAT_1498f80c8 = 0;
  FUN_145a2a960(0x1498f80d0);
  FUN_142b0e490(0x1498f80e0,&uStack_48);
  FUN_142b0e6c0(0x1498f80f0,&uStack_38);
  FUN_142b0e8f0(0x1498f8100);
  FUN_142ad3b00(&uStack_28);
  if (lStack_20 != 0) {
    FreeGameMemory();
  }
  uStack_28 = uStack_28 & 0xffffffff00000000;
  lStack_20 = 0;
  if ((uStack_38 & 0xffffffff) != 0) {
    lVar2 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lStack_30 + lVar2))) {
        *(undefined1 *)(lStack_30 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 1 + lVar2))) {
        *(undefined1 *)(lStack_30 + 1 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 2 + lVar2))) {
        *(undefined1 *)(lStack_30 + 2 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 3 + lVar2))) {
        *(undefined1 *)(lStack_30 + 3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 4 + lVar2))) {
        *(undefined1 *)(lStack_30 + 4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 5 + lVar2))) {
        *(undefined1 *)(lStack_30 + 5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 6 + lVar2))) {
        *(undefined1 *)(lStack_30 + 6 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 7 + lVar2))) {
        *(undefined1 *)(lStack_30 + 7 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 8 + lVar2))) {
        *(undefined1 *)(lStack_30 + 8 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 9 + lVar2))) {
        *(undefined1 *)(lStack_30 + 9 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 10 + lVar2))) {
        *(undefined1 *)(lStack_30 + 10 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 0xb + lVar2))) {
        *(undefined1 *)(lStack_30 + 0xb + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 0xc + lVar2))) {
        *(undefined1 *)(lStack_30 + 0xc + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 0xd + lVar2))) {
        *(undefined1 *)(lStack_30 + 0xd + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 0xe + lVar2))) {
        *(undefined1 *)(lStack_30 + 0xe + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_30 + 0xf + lVar2))) {
        *(undefined1 *)(lStack_30 + 0xf + lVar2) = 0x80;
      }
      lVar2 = lVar2 + 0x210;
    } while ((uStack_38 & 0xffffffff) * 0x210 != lVar2);
  }
  uStack_38 = uStack_38 & 0xffffffff;
  if (lStack_30 != 0) {
    FreeGameMemory();
  }
  uStack_38 = uStack_38 & 0xffffffff00000000;
  lStack_30 = 0;
  if ((uStack_48 & 0xffffffff) != 0) {
    lVar2 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lStack_40 + lVar2))) {
        *(undefined1 *)(lStack_40 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 1 + lVar2))) {
        *(undefined1 *)(lStack_40 + 1 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 2 + lVar2))) {
        *(undefined1 *)(lStack_40 + 2 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 3 + lVar2))) {
        *(undefined1 *)(lStack_40 + 3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 4 + lVar2))) {
        *(undefined1 *)(lStack_40 + 4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 5 + lVar2))) {
        *(undefined1 *)(lStack_40 + 5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 6 + lVar2))) {
        *(undefined1 *)(lStack_40 + 6 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 7 + lVar2))) {
        *(undefined1 *)(lStack_40 + 7 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 8 + lVar2))) {
        *(undefined1 *)(lStack_40 + 8 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 9 + lVar2))) {
        *(undefined1 *)(lStack_40 + 9 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 10 + lVar2))) {
        *(undefined1 *)(lStack_40 + 10 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 0xb + lVar2))) {
        *(undefined1 *)(lStack_40 + 0xb + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 0xc + lVar2))) {
        *(undefined1 *)(lStack_40 + 0xc + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 0xd + lVar2))) {
        *(undefined1 *)(lStack_40 + 0xd + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 0xe + lVar2))) {
        *(undefined1 *)(lStack_40 + 0xe + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lStack_40 + 0xf + lVar2))) {
        *(undefined1 *)(lStack_40 + 0xf + lVar2) = 0x80;
      }
      lVar2 = lVar2 + 0x210;
    } while ((uStack_48 & 0xffffffff) * 0x210 != lVar2);
  }
  uStack_48 = uStack_48 & 0xffffffff;
  if (lStack_40 != 0) {
    FreeGameMemory();
  }
  uStack_48 = uStack_48 & 0xffffffff00000000;
  lStack_40 = 0;
  FUN_142ad3690();
  uRam00000001498f80b8 = 0;
  FUN_142ad3240();
  FUN_140c7bd70(0x1498f8130);
  lVar2 = lRam00000001498f8038;
  uVar1 = (ulonglong)_DAT_1498f8030;
  if (uVar1 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar3))) {
        *(undefined1 *)(lVar2 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar3))) {
        *(undefined1 *)(lVar2 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar3))) {
        *(undefined1 *)(lVar2 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar3))) {
        *(undefined1 *)(lVar2 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar3))) {
        *(undefined1 *)(lVar2 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar3))) {
        *(undefined1 *)(lVar2 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar3))) {
        *(undefined1 *)(lVar2 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar3))) {
        *(undefined1 *)(lVar2 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar3))) {
        *(undefined1 *)(lVar2 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar3))) {
        *(undefined1 *)(lVar2 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar3))) {
        *(undefined1 *)(lVar2 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar3))) {
        *(undefined1 *)(lVar2 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar3))) {
        *(undefined1 *)(lVar2 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar3))) {
        *(undefined1 *)(lVar2 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar3))) {
        *(undefined1 *)(lVar2 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x90;
    } while (uVar1 * 0x90 != lVar3);
  }
  uRam00000001498f8034 = 0;
  FUN_142b0ea40(0);
  return;
}

