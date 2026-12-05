/* 143e5e260 | Ghidra decompilation */

ulonglong FUN_143e5e260(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  
  lVar1 = *param_1;
  uVar3 = (uint)*(ushort *)(lVar1 + 0x7c6);
  iVar2 = ((uint)*(ushort *)(lVar1 + 0x7c2) - (uint)*(ushort *)(lVar1 + 0x7c0)) + uVar3;
  return CONCAT71((int7)((ulonglong)((longlong)iVar2 / (longlong)(int)uVar3) >> 8),
                  iVar2 % (int)uVar3 != 0) & 0xffffffff;
}

