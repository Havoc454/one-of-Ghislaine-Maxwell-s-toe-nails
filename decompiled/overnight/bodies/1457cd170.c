/* 1457cd170 | Ghidra decompilation */

undefined8 FUN_1457cd170(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iStack_3c;
  undefined1 aauStack_38 [2] [16];
  
  if (param_3 == 0) {
    return 0;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_3 + 0x340);
  iVar6 = 0;
  if (lVar2 != 0) {
    lVar3 = FUN_144eaa5c0(*(undefined4 *)(lVar2 + 0x9c));
    if (lVar3 != 0) {
      lVar3 = FUN_141211e30(lVar3 + 0x10,uVar1,0);
      iVar6 = 0;
      if (lVar3 != 0) {
        FUN_140019da0(*(undefined4 *)(lVar3 + 0x1c),&iStack_3c);
        iVar6 = iStack_3c;
      }
    }
  }
  puVar4 = (undefined8 *)FUN_1453bc3d0(lVar2);
  if (puVar4 == (undefined8 *)0x0 || iVar6 == 0) {
    uVar5 = 0;
  }
  else {
    aauStack_38[0]._4_4_ = uVar7;
    aauStack_38[0]._0_4_ = uVar7;
    aauStack_38[0]._8_4_ = uVar7;
    aauStack_38[0]._12_4_ = uVar7;
    uVar5 = FUN_14013e470(*puVar4,*(undefined8 *)puVar4[1],
                          *(undefined4 *)((undefined8 *)puVar4[1] + 6),0x7aaa9f60,iVar6,aauStack_38)
    ;
  }
  return uVar5;
}

