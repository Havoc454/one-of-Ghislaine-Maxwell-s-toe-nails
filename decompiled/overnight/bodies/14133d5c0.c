/* 14133d5c0 | Ghidra decompilation */

void FUN_14133d5c0(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 auStack_188 [2];
  char acStack_178 [80];
  undefined1 uStack_128;
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined1 uStack_125;
  undefined1 uStack_124;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined1 uStack_121;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  undefined1 uStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  undefined1 uStack_cc;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  undefined1 uStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  
  auStack_188[0] = 4;
  acStack_178[0] = -0x80;
  acStack_178[1] = 0x80;
  acStack_178[2] = 0x80;
  acStack_178[3] = 0x80;
  acStack_178[4] = 0x80;
  acStack_178[5] = 0x80;
  acStack_178[6] = 0x80;
  acStack_178[7] = 0x80;
  acStack_178[8] = 0x80;
  acStack_178[9] = 0x80;
  acStack_178[10] = 0x80;
  acStack_178[0xb] = 0x80;
  acStack_178[0xc] = 0x80;
  acStack_178[0xd] = 0x80;
  acStack_178[0xe] = 0x80;
  acStack_178[0xf] = 0x80;
  uStack_128 = 0x80;
  uStack_127 = 0x80;
  uStack_126 = 0x80;
  uStack_125 = 0x80;
  uStack_124 = 0x80;
  uStack_123 = 0x80;
  uStack_122 = 0x80;
  uStack_121 = 0x80;
  uStack_120 = 0x80;
  uStack_11f = 0x80;
  uStack_11e = 0x80;
  uStack_11d = 0x80;
  uStack_11c = 0x80;
  uStack_11b = 0x80;
  uStack_11a = 0x80;
  uStack_119 = 0x80;
  uStack_d8 = 0x80;
  uStack_d7 = 0x80;
  uStack_d6 = 0x80;
  uStack_d5 = 0x80;
  uStack_d4 = 0x80;
  uStack_d3 = 0x80;
  uStack_d2 = 0x80;
  uStack_d1 = 0x80;
  uStack_d0 = 0x80;
  uStack_cf = 0x80;
  uStack_ce = 0x80;
  uStack_cd = 0x80;
  uStack_cc = 0x80;
  uStack_cb = 0x80;
  uStack_ca = 0x80;
  uStack_c9 = 0x80;
  uStack_88 = 0x80;
  uStack_87 = 0x80;
  uStack_86 = 0x80;
  uStack_85 = 0x80;
  uStack_84 = 0x80;
  uStack_83 = 0x80;
  uStack_82 = 0x80;
  uStack_81 = 0x80;
  uStack_80 = 0x80;
  uStack_7f = 0x80;
  uStack_7e = 0x80;
  uStack_7d = 0x80;
  uStack_7c = 0x80;
  uStack_7b = 0x80;
  uStack_7a = 0x80;
  uStack_79 = 0x80;
  FUN_140f12920(*(undefined4 *)(param_2 + 0x14),*(undefined8 *)(param_2 + 0x18),auStack_188);
  uVar5 = (uint)auStack_188[0] * 0x10;
  if (uVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (!SBORROW1('\0',acStack_178[(ulonglong)(uVar4 & 0xf) + (ulonglong)(uVar4 >> 4) * 0x50]))
      goto code_r0x00014550ec69;
      uVar4 = uVar4 + 1;
    } while (uVar5 != uVar4);
    uVar4 = uVar5;
  }
code_r0x00014550ec69:
  uVar2 = (uint)auStack_188[0] << 4;
  lVar3 = (ulonglong)(uVar4 >> 4) * 0x50;
  if (lVar3 + (ulonglong)(uVar4 & 0xf) * 4 != (ulonglong)uVar2 * 5) {
    lVar3 = lVar3 + 0x10 + (ulonglong)(uVar4 & 0xf) * 4;
    do {
      FUN_14133d5d0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(acStack_178 + lVar3));
      uVar1 = uVar5;
      if (uVar4 != uVar5) {
        do {
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar5 <= uVar4) break;
            uVar1 = uVar4;
            if (!SBORROW1('\0',acStack_178
                               [(ulonglong)(uVar4 & 0xf) + (ulonglong)(uVar4 >> 4) * 0x50]))
            goto code_r0x00014550edb3;
          }
        } while (uVar4 != uVar5);
        uVar1 = uVar5;
      }
code_r0x00014550edb3:
      uVar4 = uVar1;
      lVar3 = (ulonglong)(uVar4 >> 4) * 0x50 + 0x10 + (ulonglong)(uVar4 & 0xf) * 4;
    } while (lVar3 != (ulonglong)uVar2 * 5 + 0x10);
  }
  if ((uint)auStack_188[0] != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',acStack_178[lVar3])) {
        acStack_178[lVar3] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 1])) {
        acStack_178[lVar3 + 1] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 2])) {
        acStack_178[lVar3 + 2] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 3])) {
        acStack_178[lVar3 + 3] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 4])) {
        acStack_178[lVar3 + 4] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 5])) {
        acStack_178[lVar3 + 5] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 6])) {
        acStack_178[lVar3 + 6] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 7])) {
        acStack_178[lVar3 + 7] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 8])) {
        acStack_178[lVar3 + 8] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 9])) {
        acStack_178[lVar3 + 9] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 10])) {
        acStack_178[lVar3 + 10] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 0xb])) {
        acStack_178[lVar3 + 0xb] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 0xc])) {
        acStack_178[lVar3 + 0xc] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 0xd])) {
        acStack_178[lVar3 + 0xd] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 0xe])) {
        acStack_178[lVar3 + 0xe] = -0x80;
      }
      if (!SBORROW1('\0',acStack_178[lVar3 + 0xf])) {
        acStack_178[lVar3 + 0xf] = -0x80;
      }
      lVar3 = lVar3 + 0x50;
    } while ((ulonglong)(uint)auStack_188[0] * 0x50 != lVar3);
  }
  return;
}

