/* 1405f2230 | Ghidra decompilation */

void thunk_FUN_145332100(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  
  if (lRam0000000147bdf720 != 0) {
    uVar5 = 0;
    iVar4 = 4;
    do {
      if (lRam0000000147bdf728 == 0) {
        lRam0000000147bdf728 = lRam0000000147bdf720;
      }
      lVar2 = lRam0000000147bdf728;
      uVar1 = *(uint *)(lRam0000000147bdf728 + 0x10);
      lVar3 = (ulonglong)uVar1 * 0x30;
      if (0x40 < *(ushort *)(lRam0000000147bdf728 + 0x3c + lVar3)) {
        FUN_145296600(lRam0000000147bdf728 + 0x18 + lVar3);
        iVar4 = iVar4 + -1;
      }
      if (0x40 < *(ushort *)(lVar2 + (ulonglong)((~uVar1 & 1) * 0x30) + 0x3c)) {
        FUN_145296600();
        iVar4 = iVar4 + -1;
      }
      if (0x40 < *(ushort *)(lVar2 + 0x104)) {
        FUN_145296600(lVar2 + 0xe0);
        iVar4 = iVar4 + -1;
      }
      lRam0000000147bdf728 = *(longlong *)(lRam0000000147bdf728 + 0x1e0);
    } while ((uVar5 < 0x1f) && (uVar5 = uVar5 + 1, 0 < iVar4));
  }
  return;
}

