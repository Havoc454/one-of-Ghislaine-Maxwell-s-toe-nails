/* 1424a00d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_1424a00d0(longlong *param_1)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = _DAT_14ab5d000;
  uVar4 = (ulonglong)*(uint *)(*param_1 + 0x9c);
  lVar3 = FUN_1400f85a0(uVar4);
  bVar2 = (byte)uVar4;
  if (lVar3 == 0) {
    bVar2 = 0;
  }
  else {
    lVar3 = *(longlong *)(lVar3 + 0x58);
    if (lVar3 != 0) {
      if (*(char *)(lVar3 + 0x69) == '\v') {
        FUN_1433d73a0(uVar1,lVar3);
        bVar2 = 1;
      }
      else {
        bVar2 = 0;
      }
    }
    bVar2 = lVar3 != 0 & bVar2;
  }
  return bVar2;
}

