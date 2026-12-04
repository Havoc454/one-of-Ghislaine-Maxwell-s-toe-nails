/* 1430c0530 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430c0530(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    return;
  }
  if (((*(longlong **)(param_2 + 8) != (longlong *)0x0) &&
      (uVar1 = *(uint *)(param_2 + 0x10), (ulonglong)uVar1 != 0)) &&
     (lVar2 = **(longlong **)(param_2 + 8), lVar2 != 0)) {
    lVar2 = FUN_144e6ea40(*(undefined4 *)(lVar2 + 0x9c));
    if (lVar2 != 0) {
      uVar3 = AddressAt_40_144e6e9f0(lVar2);
      FUN_1404b8950(uVar3,(ulonglong)uVar1 | 0x500000000,&UNK_1463d5160,0x8000);
      *(undefined4 *)(param_2 + 0x14) = _DAT_14abbef40;
    }
  }
  return;
}

