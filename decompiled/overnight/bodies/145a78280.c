/* 145a78280 | Ghidra decompilation */

void FUN_145a78280(int param_1)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  undefined1 auStack_1a0 [8];
  char acStack_198 [91];
  undefined1 auStack_13d [13];
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [264];
  
  if (param_1 != 0x20) {
    return;
  }
  FUN_145a782f0();
  cVar1 = -0x68;
  lVar2 = 0;
  acStack_198[0x20] = -0xf;
  acStack_198[0x21] = -3;
  acStack_198[0x22] = -0x13;
  acStack_198[0x23] = -0xd;
  acStack_198[0x24] = -1;
  acStack_198[0x25] = -0xe;
  acStack_198[0x26] = '\x02';
  acStack_198[0x27] = '\x03';
  acStack_198[0x28] = -7;
  acStack_198[0x29] = -1;
  acStack_198[0x2a] = -7;
  acStack_198[0x2b] = '\x06';
  acStack_198[0x2c] = -0x6c;
  acStack_198[0] = -0x28;
  acStack_198[1] = -0x2b;
  acStack_198[2] = -0x35;
  acStack_198[3] = -0x21;
  acStack_198[4] = -0x2e;
  acStack_198[5] = -0x24;
  acStack_198[6] = -0x20;
  acStack_198[7] = -0x24;
  acStack_198[8] = -0x56;
  acStack_198[9] = -0x60;
  acStack_198[10] = -0x2a;
  acStack_198[0xb] = -0x2c;
  acStack_198[0xc] = -0x18;
  acStack_198[0xd] = -0x2a;
  acStack_198[0xe] = -0x5b;
  acStack_198[0xf] = -0x1c;
  acStack_198[0x10] = -0x23;
  acStack_198[0x11] = -0x13;
  acStack_198[0x12] = -0x25;
  acStack_198[0x13] = -0x21;
  acStack_198[0x14] = -0x23;
  acStack_198[0x15] = -0xf;
  acStack_198[0x16] = -0x21;
  acStack_198[0x17] = -0x52;
  acStack_198[0x18] = -0x10;
  acStack_198[0x19] = -0x13;
  acStack_198[0x1a] = -0x1d;
  acStack_198[0x1b] = -4;
  acStack_198[0x1c] = -0x17;
  acStack_198[0x1d] = -9;
  acStack_198[0x1e] = -7;
  acStack_198[0x1f] = -2;
  acStack_198[0x2d] = '\x01';
  do {
    cVar3 = acStack_198[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_198[lVar2 + 0x2e] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x2d);
  Call_144e4cc60_144fcb2d0(auStack_118,0x100,&UNK_14677ce6b,acStack_198 + 0x2e,&UNK_14677a55a);
  FUN_145a782a0(auStack_130);
  FUN_141621ae0(auStack_130,auStack_1a0,auStack_118,0x1476d4d98);
  if (cRam00000001476d4e10 != '\0') {
    uRam00000001476d4d90 = uRam00000001476d4d98;
  }
  FUN_141d02160();
  if (acStack_198[0x2d] == '\x01') {
    lVar2 = -0x2d;
    do {
      auStack_13d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  return;
}

