/* 143c8e010 | Ghidra decompilation */

void FUN_143c8e010(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined1 uStack_51;
  ulonglong uStack_50;
  undefined1 uStack_48;
  ulonglong *puStack_40;
  code *pcStack_38;
  code *pcStack_30;
  code *pcStack_28;
  
  if (param_1 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x1688) = *(byte *)(param_1 + 0x1688) & 0xbf;
  uVar4 = *(uint *)(param_1 + 0x1708) & 1;
  if (uVar4 == 0) {
    FUN_1409c49d0(param_1,0,1);
  }
  else {
    FUN_1409c49d0(param_1,3,1);
    *(byte *)(param_1 + 0x1708) = *(byte *)(param_1 + 0x1708) & 0xfe;
  }
  uVar6 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0;
  uVar5 = *(undefined4 *)(uVar6 + 0x9c);
  lVar2 = FUN_144e6ea40(uVar5);
  if (lVar2 != 0) {
    uVar3 = AddressAt_40_144e6e9f0(lVar2);
    cVar1 = FUN_144ead9e0(*(undefined4 *)(*(longlong *)(uVar6 + 0x20) + 0x264));
    if (cVar1 == '\0') {
      puStack_40 = (ulonglong *)((ulonglong)puStack_40 & 0xffffffffffffff00);
      FUN_140264ac0(uVar3,0x3d478425,&puStack_40,0x8000);
    }
    uStack_51 = 0xff;
    FUN_140ac7480(uVar3,0xaff6cd99,FUN_143c8e000,param_1,&uStack_51);
    FUN_1400b25e0(uVar3,0x192b7b84);
    uVar5 = *(undefined4 *)(uVar6 + 0x9c);
  }
  lVar2 = FUN_144e63d10(uVar5);
  if (lVar2 != 0) {
    FUN_1411b3c40(lVar2,0);
    *(byte *)(lVar2 + 0x237) = *(byte *)(lVar2 + 0x237) & 0xef;
    uVar5 = *(undefined4 *)(uVar6 + 0x9c);
  }
  lVar2 = FUN_144e371c0(uVar5);
  if (lVar2 != 0) {
    LOCK();
    *(undefined1 *)(lVar2 + 0x62) = 1;
    UNLOCK();
  }
  puStack_40 = &uStack_50;
  pcStack_38 = FUN_143c8e170;
  pcStack_30 = FUN_1408d04c0;
  uStack_48 = (undefined1)uVar4;
  pcStack_28 = NoOp_140004380;
  uStack_50 = uVar6;
  FUN_1402e5b80(4);
  return;
}

