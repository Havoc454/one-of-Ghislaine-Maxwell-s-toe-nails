/* 145b51070 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b51070(int param_1)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  
  lVar1 = _DAT_14a922bd0;
  if ((param_1 != 0x20) || (_DAT_14a922bd0 == 0)) {
    return;
  }
  *(undefined4 *)(_DAT_14a922bd0 + 0x23110) = 0;
  uVar4 = *(uint *)(lVar1 + 0xc);
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      lVar3 = FUN_144dd0bd0(*(undefined4 *)(lVar1 + 0x100 + (longlong)(int)uVar5 * 0x160));
      if ((lVar3 == 0) || (bVar2 = 1, (*(byte *)(lVar3 + 0x30) & 0xfe) == 2)) {
        bVar2 = FUN_1412ffe10(lVar1,lVar1 + 0x10 + (longlong)(int)uVar5 * 0x160);
        uVar4 = *(uint *)(lVar1 + 0xc);
        bVar2 = bVar2 ^ 1;
      }
      uVar5 = uVar5 + bVar2;
    } while (uVar5 < uVar4);
  }
  return;
}

