/* 141a85520 | Ghidra decompilation */

void FUN_141a85520(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_78;
  undefined8 auStack_70 [6];
  
  uVar10 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(undefined8 *)(param_1 + 0x240);
  uVar11 = FUN_141a85970(*(undefined8 *)(param_1 + 0x10),uVar1,1);
  uVar8 = FUN_144d9e2f0(uVar10,0x6d27fc59);
  FUN_144debac0(auStack_70,uVar8);
  uVar8 = FUN_144debd30(auStack_70[0],0xbf800000);
  lVar2 = *(longlong *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x250);
  if (lVar3 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_140e14650(*(undefined8 *)(lVar3 + 0x10),*(undefined2 *)(lVar3 + 0x18));
  }
  if (0.0 < (float)uVar11) {
    FUN_14581d240(uVar9,uVar1,uVar11,uVar8);
  }
  if (lVar2 == 0) {
    bVar5 = 0;
    bVar4 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(lVar2 + 0x9c);
    bVar4 = FUN_144da28f0(uVar7);
    bVar5 = FUN_144e725b0(uVar7);
    if ((bVar4 == 0) && (bVar5 == 0)) {
      iVar6 = FUN_141a85730(lVar2,1,0,0);
      if (iVar6 == 0) {
        return;
      }
      FUN_141a85b70(lVar2,uVar9,uVar1,iVar6);
      return;
    }
  }
  if ((bVar5 | bVar4) == 1) {
    uVar8 = FUN_144d9e2f0(uVar10,0xf0be9bbc);
    FUN_144debac0(&uStack_78,uVar8);
    uVar7 = FUN_144e3b920(uStack_78,1);
    FUN_141a85b70(lVar2,uVar9,uVar1,uVar7);
    FUN_142b8eb30(uVar1,uVar9,uVar10);
    uVar10 = FUN_142b8ed20(param_1);
    FUN_1424b10c0(lVar2,uVar10);
    uVar10 = FUN_142b8eda0(param_1);
    FUN_1424b7610(lVar2,uVar10);
    FUN_1424b1150(lVar2,uVar1,*(undefined4 *)(param_1 + 600));
  }
  if (bVar4 == 1 && lVar3 != 0) {
    FUN_14308c5d0(*(undefined8 *)(lVar3 + 0x10),*(undefined2 *)(lVar3 + 0x18));
    FUN_1424b1100(lVar2,uVar9,uVar1,*(undefined4 *)(param_1 + 600));
  }
  return;
}

