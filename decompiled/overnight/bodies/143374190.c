/* 143374190 | Ghidra decompilation */

void FUN_143374190(undefined1 (*param_1) [16],undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined1 auVar9 [16];
  longlong lStack_28;
  undefined8 uStack_20;
  
  auVar2 = vsubps_avx(*(undefined1 (*) [16])(param_3 + 0x48),*param_1);
  auVar9._0_4_ = auVar2._0_4_ * auVar2._0_4_;
  auVar9._4_4_ = auVar2._4_4_ * auVar2._4_4_;
  auVar9._8_4_ = auVar2._8_4_ * auVar2._8_4_;
  auVar9._12_4_ = auVar2._12_4_ * auVar2._12_4_;
  auVar2 = vblendps_avx(auVar9,ZEXT816(0),8);
  auVar2 = vhaddps_avx(auVar2,auVar2);
  auVar2 = vhaddps_avx(auVar2,auVar2);
  if ((*(float *)param_1[1] <= auVar2._0_4_) || ((*(byte *)((longlong)param_3 + 0x3bd) & 0x10) != 0)
     ) {
    return;
  }
  if (*(char *)((longlong)param_3 + 0x2c3) == '\x01') {
    FUN_140070c80(param_3);
  }
  FUN_14591d040(param_3);
  uVar6 = FUN_140070c60(param_3);
  FUN_1452327c0(uVar6,0);
  if (*(char *)((longlong)param_3 + 0x2c3) == '\x03') {
    return;
  }
  cVar3 = *(char *)((longlong)param_3 + 0x2c3);
  if (cVar3 == '\0') {
    FUN_140b6c9d0(param_3);
    cVar3 = *(char *)((longlong)param_3 + 0x2c3);
  }
  if (cVar3 == '\x01') {
    FUN_140070c80(param_3);
  }
  lVar5 = *param_3;
  if (*(short *)(lVar5 + 0x40) != 0) {
    plVar8 = param_3 + 1;
    uVar7 = 0;
    do {
      plVar1 = *(longlong **)(*(longlong *)(lVar5 + 0x38) + uVar7 * 8);
      (**(code **)(*plVar1 + 0x18))(plVar1,plVar8);
      lVar5 = *param_3;
      uVar7 = uVar7 + 1;
      plVar8 = (longlong *)((longlong)plVar8 + 0xc);
    } while (uVar7 < *(ushort *)(lVar5 + 0x40));
  }
  *(undefined1 *)((longlong)param_3 + 0x2c3) = 3;
  *(undefined8 *)((longlong)param_3 + 0x3c4) = 0;
  *(undefined4 *)((longlong)param_3 + 0x3cc) = 0xffffffff;
  param_3[0x7a] = 0;
  JumpTo_140397600_1403975f0();
  if (lRam000000014a942bf0 != 0 || lRam000000014a942be0 != 0) {
    lStack_28 = lRam000000014a942be0;
    uStack_20 = uRam000000014a942be8;
    (*pcRam000000014a942bf8)(&lStack_28,param_3);
  }
  *(undefined4 *)((longlong)param_3 + 0x3bc) = 0;
  uVar4 = FUN_144e98420(param_3);
  FUN_140397640(uVar4);
  return;
}

