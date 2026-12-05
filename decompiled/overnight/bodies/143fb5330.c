/* 143fb5330 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_140629020(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 unaff_RDI;
  bool bVar8;
  
  if (_DAT_14ab56e38 == 0) {
    uVar7 = 0;
  }
  else {
    lVar4 = FUN_144da6540(*(undefined4 *)(_DAT_14ab56e38 + 0x9c));
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(longlong *)(lVar4 + 0x1098);
    }
    iVar2 = *(int *)(lVar4 + 0x5d8);
    iVar3 = *(int *)(lVar4 + 0x5d0);
    if ((lRam0000000148766388 == 0) || (bVar8 = true, *(int *)(lRam0000000148766388 + 0x10) == 0)) {
      if (lRam0000000148766390 == 0) {
        bVar8 = false;
      }
      else {
        bVar8 = *(int *)(lRam0000000148766390 + 0x10) != 0;
      }
    }
    bVar1 = *(byte *)(lVar4 + 0x5ec);
    uVar6 = _DAT_14a9b3e18;
    lVar5 = FUN_140629100(_DAT_14a9b3e18,0xa549d9fc);
    uVar7 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
    if ((iVar2 == 0x1ffff && iVar3 == 0x1ffff) && !bVar8) {
      uVar7 = CONCAT71((int7)((ulonglong)unaff_RDI >> 8),
                       bVar1 | lVar5 != 0 |
                       (*(int *)(lVar4 + 0x5dc) != 0x1ffff || *(int *)(lVar4 + 0x5d4) != 0x1ffff)) &
              0xffffffff;
    }
  }
  return uVar7 & 0xffffffff;
}

