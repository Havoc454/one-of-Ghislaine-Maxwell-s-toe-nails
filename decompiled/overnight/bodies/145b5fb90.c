/* 145b5fb90 | Ghidra decompilation */

void thunk_FUN_145b5fba0(int param_1)

{
  code *pcVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  char cVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char acStack_58 [80];
  
  uRam0000000148968174 = 1;
  if (param_1 == 4) {
    acStack_58[0x28] = -0x46;
    acStack_58[0x29] = -5;
    acStack_58[0x2a] = 0xb5;
    acStack_58[0x2b] = 'E';
    acStack_58[0x2c] = '\x01';
    acStack_58[0x2d] = '\0';
    acStack_58[0x2e] = '\0';
    acStack_58[0x2f] = '\0';
    plVar3 = (longlong *)FUN_141cc7f80();
    acStack_58[0x28] = -0x3b;
    acStack_58[0x29] = -5;
    acStack_58[0x2a] = 0xb5;
    acStack_58[0x2b] = 'E';
    acStack_58[0x2c] = '\x01';
    acStack_58[0x2d] = '\0';
    acStack_58[0x2e] = '\0';
    acStack_58[0x2f] = '\0';
    InitObject_VTable_146501de0_145248fa0(plVar3);
    plVar3[0xc] = 0x386e5e8d880b46d5;
    acStack_58[0x28] = -0x24;
    acStack_58[0x29] = -5;
    acStack_58[0x2a] = 0xb5;
    acStack_58[0x2b] = 'E';
    acStack_58[0x2c] = '\x01';
    acStack_58[0x2d] = '\0';
    acStack_58[0x2e] = '\0';
    acStack_58[0x2f] = '\0';
    (**(code **)(*plVar3 + 8))(plVar3);
    auVar6._8_4_ = 0xbf000000;
    auVar6._0_8_ = 0xbf000000bf000000;
    auVar6._12_4_ = 0xbf000000;
    *(byte *)((longlong)plVar3 + 0x84) = *(byte *)((longlong)plVar3 + 0x84) & 0xf8 | 4;
    *(byte *)((longlong)plVar3 + 0x52) = *(byte *)((longlong)plVar3 + 0x52) | 2;
    *(undefined4 *)((longlong)plVar3 + 0x3c) = 0x42200000;
    auVar6 = vblendps_avx(auVar6,*(undefined1 (*) [16])(plVar3 + 6),8);
    *(undefined1 (*) [16])(plVar3 + 6) = auVar6;
    auVar7._8_4_ = 0x3f000000;
    auVar7._0_8_ = 0x3f0000003f000000;
    auVar7._12_4_ = 0x3f000000;
    auVar6 = vblendps_avx(auVar7,*(undefined1 (*) [16])(plVar3 + 8),8);
    *(undefined1 (*) [16])(plVar3 + 8) = auVar6;
    *(undefined1 (*) [16])(plVar3 + 4) = ZEXT816(0);
    acStack_58[0x28] = '2';
    acStack_58[0x29] = -4;
    acStack_58[0x2a] = 0xb5;
    acStack_58[0x2b] = 'E';
    acStack_58[0x2c] = '\x01';
    acStack_58[0x2d] = '\0';
    acStack_58[0x2e] = '\0';
    acStack_58[0x2f] = '\0';
    cVar2 = FUN_1403d5cf0(plVar3);
    if (cVar2 == '\0') {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    acStack_58[0x28] = 'D';
    acStack_58[0x29] = -4;
    acStack_58[0x2a] = 0xb5;
    acStack_58[0x2b] = 'E';
    acStack_58[0x2c] = '\x01';
    acStack_58[0x2d] = '\0';
    acStack_58[0x2e] = '\0';
    acStack_58[0x2f] = '\0';
    (**(code **)(*plVar3 + 0x70))(plVar3);
    uRam0000000146b524ec = *(undefined4 *)((longlong)plVar3 + 0x5c);
  }
  cVar2 = -0x1d;
  lVar4 = 0;
  acStack_58[0x20] = -0x4f;
  acStack_58[0x21] = -0x5d;
  acStack_58[0x22] = -0x54;
  acStack_58[0x23] = -0x57;
  acStack_58[0x24] = -0x4b;
  acStack_58[0x25] = -0x4a;
  acStack_58[0x26] = -0x58;
  acStack_58[0x27] = -0x4a;
  acStack_58[0x28] = -0x48;
  acStack_58[0x29] = 'F';
  acStack_58[0] = -0x73;
  acStack_58[1] = -0x76;
  acStack_58[2] = -0x80;
  acStack_58[3] = -0x6c;
  acStack_58[4] = -0x79;
  acStack_58[5] = -0x6f;
  acStack_58[6] = -0x6b;
  acStack_58[7] = -0x6f;
  acStack_58[8] = '_';
  acStack_58[9] = 'U';
  acStack_58[10] = -0x75;
  acStack_58[0xb] = -0x77;
  acStack_58[0xc] = -99;
  acStack_58[0xd] = -0x75;
  acStack_58[0xe] = 'Z';
  acStack_58[0xf] = -0x68;
  acStack_58[0x10] = -0x6a;
  acStack_58[0x11] = -0x6b;
  acStack_58[0x12] = -0x69;
  acStack_58[0x13] = -0x5c;
  acStack_58[0x14] = -0x66;
  acStack_58[0x15] = -0x60;
  acStack_58[0x16] = -0x66;
  acStack_58[0x17] = 'c';
  acStack_58[0x18] = -0x5e;
  acStack_58[0x19] = -0x65;
  acStack_58[0x1a] = -0x56;
  acStack_58[0x1b] = -0x60;
  acStack_58[0x1c] = -0x5b;
  acStack_58[0x1d] = -0x5d;
  acStack_58[0x1e] = -0x5e;
  acStack_58[0x1f] = -0x5c;
  acStack_58[0x2a] = '\x01';
  do {
    cVar5 = acStack_58[lVar4] + cVar2;
    cVar2 = cVar2 + -1;
    acStack_58[lVar4 + 0x2b] = cVar5;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x2a);
  FUN_145b2d840();
  if (acStack_58[0x2a] == '\x01') {
    lVar4 = -0x2a;
    do {
      acStack_58[lVar4 + 0x55] = '\0';
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0);
  }
  return;
}

