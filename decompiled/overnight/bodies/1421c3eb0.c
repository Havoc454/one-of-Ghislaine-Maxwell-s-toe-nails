/* 1421c3eb0 | Ghidra decompilation */

void FUN_1421c3eb0(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  
  if (DAT_149dd7d4d != '\x01') {
    return;
  }
  if (iRam0000000149dd7d40 != 2) {
    if (cRam0000000147c260e0 == '\x01') {
      FUN_141b0d9d0(0);
    }
    if (lRam0000000149dd7df0 != 0) {
      FUN_145c8eb00(0x149dd7df0);
    }
    lVar3 = lRam0000000149dd7d80;
    if (lRam0000000149dd7d80 != 0) {
      *(byte *)(lRam0000000149dd7d80 + 0xb1) = *(byte *)(lRam0000000149dd7d80 + 0xb1) & 0xfb;
      FUN_145483220(lVar3,6,0,1);
      FUN_1426626e0(*(undefined4 *)(lRam0000000149dd7d80 + 0xa4),
                    *(undefined1 *)(lRam0000000149dd7d80 + 0xc4));
      FUN_140b88850(lRam0000000149dd7d80);
    }
    if (plRam0000000149dd7de8 != (longlong *)0x0) {
      lVar3 = lRam0000000149dd7d80;
      plVar4 = plRam0000000149dd7de8;
      do {
        lVar1 = *plVar4;
        if ((((lVar1 != 0) && (lVar3 != lVar1)) && ((~*(uint *)(lVar1 + 0xa4) & 0x3fffff) != 0)) &&
           (*(ushort *)(lVar1 + 0xb0) < 0x2000)) {
          *(ushort *)(lVar1 + 0xb0) = *(ushort *)(lVar1 + 0xb0) & 0x1bff;
          FUN_145483220(lVar1,6,0,1);
          FUN_1426626e0(*(undefined4 *)(lVar1 + 0xa4),*(undefined1 *)(lVar1 + 0xc4));
          FUN_140b88850(lVar1);
          lVar3 = lRam0000000149dd7d80;
        }
        plVar4 = (longlong *)plVar4[1];
        plVar2 = plRam0000000149dd7de8;
      } while (plVar4 != (longlong *)0x0);
      while (plVar2 != (longlong *)0x0) {
        plVar4 = (longlong *)plVar2[1];
        FreeGameMemory(plVar2,0x10);
        plVar2 = plVar4;
      }
    }
    plRam0000000149dd7de8 = (longlong *)0x0;
    FUN_141f8fc10();
    FUN_1420aede0();
    DAT_149dd7d4d = '\0';
    FUN_141b37040();
    uRam000000014788fba0 = 0;
  }
  return;
}

