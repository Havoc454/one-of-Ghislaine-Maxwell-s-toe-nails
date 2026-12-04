/* 145b3c740 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_145b3c750(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uStack_10;
  
  uVar2 = FUN_144fc99c0(0,5);
  FUN_144fd9dd0(&uStack_10,uVar2);
  lVar3 = AllocateGameMemory16(0x38);
  if (lVar3 != 0) {
    uVar1 = FUN_1450cef40(*(undefined8 *)(lRam000000014abbeef0 + 8),
                          *(undefined4 *)(lRam000000014abbeef0 + 0x10),0xf72cc701,1);
    *(undefined8 *)(lVar3 + 0x20) = 0;
    FUN_1416cbe00(lVar3,uVar1,0x8b0);
  }
  _DAT_1492defb0 = lVar3;
  FUN_144fd9d80(uStack_10);
  return;
}

