/* 142b9fc00 | Ghidra decompilation */

void FUN_142b9fc00(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_2 + 0x40);
  cVar1 = *(char *)*param_1;
  if (((*(byte *)(lVar3 + 0x205) & 0x20) == 0) == (bool)cVar1) {
    *(byte *)(lVar3 + 0x205) = *(byte *)(lVar3 + 0x205) & 0xdf | cVar1 << 5;
    if ((longlong)*(int *)(lVar3 + 0x9c) != 0) {
      lVar2 = *(longlong *)(lVar3 + 0xa0);
      lVar3 = (longlong)*(int *)(lVar3 + 0x9c) * 0x1d0;
      do {
        FUN_140b18160(lVar2,CONCAT71((int7)((ulonglong)param_2 >> 8),cVar1) & 0xffffffff);
        lVar2 = lVar2 + 0x1d0;
        lVar3 = lVar3 + -0x1d0;
      } while (lVar3 != 0);
    }
  }
  return;
}

