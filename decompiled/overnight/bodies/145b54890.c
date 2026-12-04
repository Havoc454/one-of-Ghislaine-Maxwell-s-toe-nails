/* 145b54890 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b54890(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uStack_10;
  
  if (_DAT_1487668c0 != 0) {
    return;
  }
  uVar2 = FUN_144fc99c0(0,5);
  FUN_144fd9dd0(&uStack_10,uVar2);
  lVar3 = AllocateGameMemory16(0x38);
  if (lVar3 != 0) {
    uVar1 = FUN_1450cef40(*(undefined8 *)(lRam000000014abbeef0 + 8),
                          *(undefined4 *)(lRam000000014abbeef0 + 0x10),0xef129c7,4);
    *(undefined8 *)(lVar3 + 0x20) = 0;
    FUN_141895e90(lVar3,uVar1,0x12c30);
  }
  _DAT_1487668c0 = lVar3;
  FUN_144fd9d80(uStack_10);
  return;
}

