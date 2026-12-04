/* 14095faf0 | Ghidra decompilation */

void FUN_14095faf0(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x5b);
  *(byte *)(param_1 + 0x5b) = (bVar1 & 0xfc) + 1;
  if ((ulonglong)*(ushort *)(param_1 + 0x40) != 0) {
    uVar3 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x38) + uVar3 * 8);
      if (((*(int *)(lVar2 + 0xc) == 0) && (lVar2 = *(longlong *)(lVar2 + 0x50), lVar2 != 0)) &&
         (*(char *)(*(longlong *)(lVar2 + 0x30) + 0x1aa) == '\x01')) {
        *(byte *)(param_1 + 0x5b) = bVar1 | 3;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (*(ushort *)(param_1 + 0x40) != uVar3);
  }
  return;
}

