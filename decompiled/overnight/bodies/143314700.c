/* 143314700 | Ghidra decompilation */

void FUN_143314700(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined8 uStack_48;
  undefined *puStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  code *pcStack_18;
  
  if (*(byte *)(param_2 + 0x31) < 0x40) {
    return;
  }
  puStack_40 = &UNK_1409620c0;
  cVar1 = FUN_140203db0();
  if (cVar1 == '\0') {
    return;
  }
  puStack_20 = &uStack_38;
  uStack_38 = uRam000000014a922f98;
  uStack_30 = 1;
  uStack_28 = 1;
  pcStack_18 = FUN_14330f290;
  uStack_48 = *(undefined8 *)(param_1 + 0x50);
  puStack_40 = (undefined *)CONCAT44(puStack_40._4_4_,*(undefined4 *)(param_1 + 0x58));
  FUN_1453581c0(uRam000000014a922f98,&uStack_48);
  return;
}

