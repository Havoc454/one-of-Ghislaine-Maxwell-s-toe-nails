/* 143374220 | Ghidra decompilation */

void FUN_143374220(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lStack_28;
  undefined8 uStack_20;
  
  if ((*(byte *)((longlong)param_3 + 0x3bd) & 0x10) != 0) {
    return;
  }
  if (*(char *)((longlong)param_3 + 0x2c3) == '\x01') {
    FUN_140070c80(param_3);
  }
  FUN_14591d040(param_3);
  uVar5 = FUN_140070c60(param_3);
  FUN_1452327c0(uVar5,0);
  if (*(char *)((longlong)param_3 + 0x2c3) == '\x03') {
    return;
  }
  cVar2 = *(char *)((longlong)param_3 + 0x2c3);
  if (cVar2 == '\0') {
    FUN_140b6c9d0(param_3);
    cVar2 = *(char *)((longlong)param_3 + 0x2c3);
  }
  if (cVar2 == '\x01') {
    FUN_140070c80(param_3);
  }
  lVar4 = *param_3;
  if (*(short *)(lVar4 + 0x40) != 0) {
    plVar7 = param_3 + 1;
    uVar6 = 0;
    do {
      plVar1 = *(longlong **)(*(longlong *)(lVar4 + 0x38) + uVar6 * 8);
      (**(code **)(*plVar1 + 0x18))(plVar1,plVar7);
      lVar4 = *param_3;
      uVar6 = uVar6 + 1;
      plVar7 = (longlong *)((longlong)plVar7 + 0xc);
    } while (uVar6 < *(ushort *)(lVar4 + 0x40));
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
  uVar3 = FUN_144e98420(param_3);
  FUN_140397640(uVar3);
  return;
}

