/* 1443de230 | Ghidra decompilation */

ulonglong FUN_1443de230(longlong *param_1)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 unaff_XMM6_Qa;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar9 [64];
  
  param_1 = (longlong *)*param_1;
  if (param_1 != (longlong *)0x0) {
    auVar9 = ZEXT1664(SUB6416(ZEXT464(0xbf800000),0));
    if (*(code **)(*param_1 + 0x168) == FUN_1452cd700) {
      plVar4 = (longlong *)FUN_1452cd700(param_1,0,0xffffffff,SUB648(ZEXT464(0xbf800000),0));
      auVar8 = auVar9._0_16_;
    }
    else {
      plVar4 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1,0);
      auVar8 = auVar9._0_16_;
    }
    if (plVar4 != (longlong *)0x0) {
      auVar9 = ZEXT1664(auVar8);
      pcVar1 = *(code **)(*plVar4 + 0x98);
      if (pcVar1 == FUN_1452cd8e0) {
        lVar5 = FUN_1452cd8e0(plVar4,0,0,auVar8._0_8_);
      }
      else if (pcVar1 == FUN_140493f90) {
        lVar5 = FUN_140493f90(plVar4,0,0);
      }
      else {
        lVar5 = (*pcVar1)(plVar4,0,0,auVar8._0_8_,unaff_XMM6_Qa,unaff_XMM6_Qb);
      }
      if (lVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar3 = FUN_1452cdbc0(lVar5,0,0xffffffff,auVar9._0_8_);
        uVar6 = (ulonglong)uVar3;
      }
      pcVar1 = *(code **)(*plVar4 + 0x98);
      if (pcVar1 == FUN_1452cd8e0) {
        lVar5 = FUN_1452cd8e0(plVar4,0,1);
        uVar7 = auVar9._0_8_;
      }
      else if (pcVar1 == FUN_140493f90) {
        lVar5 = FUN_140493f90(plVar4,0,1);
        uVar7 = auVar9._0_8_;
      }
      else {
        lVar5 = (*pcVar1)(plVar4,0,1);
        uVar7 = auVar9._0_8_;
      }
      if (lVar5 != 0) {
        bVar2 = FUN_1452cdbc0(lVar5,0,0xffffffff,uVar7);
        uVar6 = CONCAT71((int7)(uVar6 >> 8),(byte)uVar6 | bVar2);
      }
      return uVar6;
    }
  }
  return 0;
}

