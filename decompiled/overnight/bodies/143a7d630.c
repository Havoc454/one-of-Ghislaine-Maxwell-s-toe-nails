/* 143a7d630 | Ghidra decompilation */

undefined8 FUN_143a7d630(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  ulonglong uVar2;
  
  if (((*(byte *)(param_3 + 0x1b) & 0x20) != 0) &&
     ((*(uint *)(param_2 + 0x1a0) & (uint)*(ushort *)(param_1 + 0x688)) == 0)) {
    uVar2 = *(ulonglong *)(param_1 + 0x680);
    if ((((uVar2 & 0x10) == 0) || (*(char *)(param_2 + 0x19e) == '\0')) && ((uVar2 & 4) != 0)) {
      if ((uVar2 & 2) != 0) {
        cVar1 = *(char *)(param_2 + 0x19c);
        if ((char)uVar2 < '\0') {
          if (cVar1 == '\0') {
            return 0;
          }
          cVar1 = *(char *)(param_2 + 0x19d);
        }
        if (cVar1 != '\0') {
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}

