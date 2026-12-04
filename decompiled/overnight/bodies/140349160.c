/* 140349160 | Ghidra decompilation */

undefined8 FUN_140349160(longlong param_1,longlong param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  uVar2 = *(ulonglong *)(param_1 + 0x680);
  uVar3 = 1;
  if (((uVar2 & 4) != 0) &&
     ((*(ushort *)(param_1 + 0x688) == 0 ||
      ((*(uint *)(param_2 + 0x1c4) & (uint)*(ushort *)(param_1 + 0x688)) == 0)))) {
    if ((uVar2 & 2) != 0) {
      if ((char)uVar2 < '\0') {
        cVar1 = *(char *)(param_2 + 0x1c9);
      }
      else {
        cVar1 = *(char *)(param_2 + 0x1c8);
      }
      if (cVar1 != '\0') {
        return 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

