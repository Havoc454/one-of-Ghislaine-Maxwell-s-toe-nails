/* 14220e050 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14220e050(void)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if ((_DAT_1476d5bd8 == 0) || (lVar1 = *(longlong *)(_DAT_1476d5bd8 + 0x4b0), lVar1 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar4 = (uint)*(ushort *)(lVar1 + 0x16);
    iVar2 = ((uint)*(ushort *)(lVar1 + 0x12) - (uint)*(ushort *)(lVar1 + 0x10)) + uVar4;
    uVar3 = CONCAT71((int7)((ulonglong)((longlong)iVar2 / (longlong)(int)uVar4) >> 8),
                     iVar2 % (int)uVar4 != 0) & 0xffffffff;
  }
  return uVar3;
}

