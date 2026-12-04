/* 1433170b0 | Ghidra decompilation */

void FUN_1433170b0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uStack_48;
  undefined *puStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  code *pcStack_18;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  puStack_40 = &UNK_1409620c0;
  cVar2 = FUN_140203db0();
  if (cVar2 == '\0') {
    return;
  }
  puStack_20 = &uStack_38;
  uStack_38 = uRam000000014a922f98;
  uStack_28 = 1;
  pcStack_18 = FUN_14330f290;
  uStack_48 = *(undefined8 *)(param_1 + 0x10);
  puStack_40 = (undefined *)CONCAT44(puStack_40._4_4_,*(undefined4 *)(param_1 + 0x18));
  uStack_30 = uVar1;
  FUN_1453581c0(uRam000000014a922f98,&uStack_48);
  return;
}

