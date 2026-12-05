/* 143fb54c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_141fd9fd0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  lVar1 = _DAT_14ab56e38;
  lVar2 = FUN_1451d1df0();
  if (lVar2 == 0 || lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_38 = *(undefined8 *)(lVar1 + 0x70);
    uStack_30 = *(undefined8 *)(lVar1 + 0x78);
    FUN_144dc3790(&uStack_38,&uStack_28);
    uVar3 = FUN_142da1390(*(int *)(lVar2 + 0xf0) == _DAT_14abbef44,0xbf800000);
    uStack_48 = uStack_28;
    uStack_40 = uStack_20;
    uVar3 = FUN_142c10a90(&uStack_48,uVar3);
  }
  return uVar3;
}

