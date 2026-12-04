/* 145b3c8f0 | Ghidra decompilation */

void thunk_FUN_145b3c900(void)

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
                          *(undefined4 *)(lRam000000014abbeef0 + 0x10),0x4f005ab4,1);
    *(undefined8 *)(lVar3 + 0x20) = 0;
    FUN_141895e90(lVar3,uVar1,0x338);
  }
  lRam0000000147f039e0 = lVar3;
  FUN_144fd9d80(uStack_10);
  return;
}

