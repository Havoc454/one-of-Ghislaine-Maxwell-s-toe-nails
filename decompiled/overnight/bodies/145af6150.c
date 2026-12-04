/* 145af6150 | Ghidra decompilation */

void thunk_FUN_141d40b40(int param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  char acStack_58 [73];
  undefined1 auStack_f [7];
  
  if (param_1 == 0x20) {
    uRam00000001487ba3d8 = 0;
    uRam00000001487ba3e0 = 0x1ffff;
    uRam00000001487ba3e4 = 0;
    lVar2 = AllocateGameMemory16(0x2a0);
    if (lVar2 != 0) {
      FUN_1414927b0(lVar2);
    }
    cVar1 = -0x60;
    lVar3 = 0;
    acStack_58[0x20] = -0x19;
    acStack_58[0x21] = -0x17;
    acStack_58[0x22] = -10;
    acStack_58[0x23] = -0x7d;
    acStack_58[0] = -0x30;
    acStack_58[1] = -0x33;
    acStack_58[2] = -0x3d;
    acStack_58[3] = -0x29;
    acStack_58[4] = -0x36;
    acStack_58[5] = -0x2c;
    acStack_58[6] = -0x28;
    acStack_58[7] = -0x2c;
    acStack_58[8] = -0x5e;
    acStack_58[9] = -0x68;
    acStack_58[10] = -0x32;
    acStack_58[0xb] = -0x34;
    acStack_58[0xc] = -0x20;
    acStack_58[0xd] = -0x32;
    acStack_58[0xe] = -99;
    acStack_58[0xf] = -0x25;
    acStack_58[0x10] = -0x27;
    acStack_58[0x11] = -0x28;
    acStack_58[0x12] = -0x26;
    acStack_58[0x13] = -0x19;
    acStack_58[0x14] = -0x23;
    acStack_58[0x15] = -0x1d;
    acStack_58[0x16] = -0x23;
    acStack_58[0x17] = -0x5a;
    acStack_58[0x18] = -0x25;
    acStack_58[0x19] = -0x26;
    acStack_58[0x1a] = -0x19;
    acStack_58[0x1b] = -0x20;
    acStack_58[0x1c] = -0x12;
    acStack_58[0x1d] = -0x22;
    acStack_58[0x1e] = -0x36;
    acStack_58[0x1f] = -0x18;
    acStack_58[0x24] = '\x01';
    do {
      cVar4 = acStack_58[lVar3] + cVar1;
      cVar1 = cVar1 + -1;
      acStack_58[lVar3 + 0x25] = cVar4;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x24);
    lRam00000001487ba3d0 = lVar2;
    FUN_145af6160(acStack_58 + 0x25,lVar2);
    if (acStack_58[0x24] == '\x01') {
      lVar2 = -0x24;
      do {
        auStack_f[lVar2] = 0;
        lVar2 = lVar2 + 1;
      } while (lVar2 != 0);
    }
  }
  return;
}

