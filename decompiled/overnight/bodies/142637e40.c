/* 142637e40 | Ghidra decompilation */

void FUN_142637e40(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined2 auStack_80 [4];
  longlong lStack_78;
  
  lVar1 = *param_1;
  lVar3 = param_1[2];
  lVar2 = param_1[1];
  lVar4 = FUN_14111dc50(*(undefined4 *)(lVar1 + 0x9c));
  if ((lVar4 == 0) && (lVar4 = FUN_14111dbe0(lVar1), lVar4 == 0)) {
    return;
  }
  uStack_98 = 0;
  FUN_1450e1440(auStack_90,0);
  uVar6 = 0;
  uVar7 = 0xffffffff;
  FUN_1437fe840(auStack_80,lVar2,&uStack_98,0,0,0xffffffff00000000,0,0,0);
  uVar5 = 0x95782bc9;
  if ((char)lVar3 != '\0') {
    uVar5 = 0xf73af9d9;
  }
  FUN_1414a8b20(lVar4,auStack_80,0,lVar2,uVar6 & 0xffffff00,CONCAT44(uVar7,0xf05905b9),uVar5);
  if (lStack_78 != 0) {
    FUN_1452e2b10(lStack_78,auStack_80[0]);
  }
  return;
}

