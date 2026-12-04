/* 142b9fd90 | Ghidra decompilation */

void FUN_142b9fd90(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  bVar2 = *(char *)(*param_1 + 3) != '\0';
  if ((((*(byte *)(lVar1 + 0x206) & 0x10) == 0) == bVar2) &&
     (*(byte *)(lVar1 + 0x206) = *(byte *)(lVar1 + 0x206) & 0xef | bVar2 << 4, bVar2)) {
    *(byte *)(lVar1 + 0x204) = *(byte *)(lVar1 + 0x204) | 0x20;
  }
  return;
}

