/* 14205d7e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14205d7e0(longlong param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar4 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0;
    bVar1 = *(byte *)(uVar4 + 0xfa);
    if ((bVar1 < 3) || ((bVar1 < 10 && ((0x2a0U >> (bVar1 & 0x1f) & 1) != 0)))) {
      uVar2 = *(uint *)(uVar4 + 0x9c);
      if (((uVar2 & 0x3e0000) == 0x40000) &&
         (*(short *)(_DAT_14abbdff0 + (ulonglong)((uVar2 & 0x1ffff) * _DAT_14abbdfe4 + 0x12) * 2) !=
          -1)) {
        uVar3 = CONCAT71((int7)((ulonglong)_DAT_14abbe000 >> 8),
                         *(longlong *)(_DAT_14abbe000 + 0x120) != 0);
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 0;
}

