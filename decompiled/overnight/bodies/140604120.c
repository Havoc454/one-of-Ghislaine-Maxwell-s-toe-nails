/* 140604120 | Ghidra decompilation */

ulonglong thunk_FUN_140604130(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(lRam000000014a9ecac8 + 0x1ee);
  iVar1 = ((uint)*(ushort *)(lRam000000014a9ecac8 + 0x1ea) -
          (uint)*(ushort *)(lRam000000014a9ecac8 + 0x1e8)) + uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

