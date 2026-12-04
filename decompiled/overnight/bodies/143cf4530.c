/* 143cf4530 | Ghidra decompilation */

void FUN_143cf4530(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  float fVar8;
  undefined8 uVar9;
  undefined1 auVar10 [64];
  float fVar11;
  longlong lStack_78;
  ulonglong uStack_70;
  longlong *plStack_68;
  code *pcStack_60;
  code *pcStack_58;
  code *pcStack_50;
  
  lVar1 = *param_1;
  auVar10 = ZEXT464(*(uint *)((longlong)param_1 + 0x4c));
  if (*(float *)(lVar1 + 0x110) < 0.0) {
    uVar6 = *(ulonglong *)(lVar1 + 8) & 0xfffffffffffffff0;
    cVar3 = FUN_144dc3fc0(*(undefined4 *)(uVar6 + 0x9c));
    if (cVar3 != '\0') {
      plStack_68 = &lStack_78;
      pcStack_60 = FUN_143cf4710;
      pcStack_58 = FUN_1408d04c0;
      pcStack_50 = NoOp_140004380;
      lStack_78 = lVar1;
      uStack_70 = uVar6;
      FUN_1402e5b80(4);
    }
  }
  uVar9 = auVar10._0_8_;
  plVar4 = *(longlong **)(lVar1 + 0xc0);
  if (*(int *)(lVar1 + 0x94) < 1 || plVar4 != (longlong *)0x0) {
    if (*(int *)(lVar1 + 0x94) == 0 && plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 8))(plVar4,1);
      *(undefined8 *)(lVar1 + 0xc0) = 0;
      goto code_r0x000143cf4651;
    }
  }
  else {
    plVar4 = (longlong *)FUN_141666700();
    uVar9 = auVar10._0_8_;
    *(longlong **)(lVar1 + 0xc0) = plVar4;
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_1406ad5e0(*(ulonglong *)(lVar1 + 8) & 0xfffffffffffffff0,param_1 + 1,uVar9,plVar4);
  }
code_r0x000143cf4651:
  if (0 < *(int *)(lVar1 + 0x94)) {
    fVar11 = 1.0;
    lVar7 = 0;
    fVar8 = 0.0;
    do {
      lVar2 = *(longlong *)(lVar1 + 0xc0);
      uVar9 = *(undefined8 *)(*(longlong *)(lVar1 + 0x98) + lVar7 * 8);
      if (lVar2 != 0) {
        lVar5 = FUN_14518d390(uVar9);
        if (lVar5 != 0) {
          *(longlong *)(lVar5 + 0x138) = lVar2;
          *(int *)(lVar5 + 0x140) = (int)lVar7;
        }
      }
      FUN_1455ad490(uVar9);
      if (fVar8 <= *(float *)(lVar1 + 0x110)) {
        *(float *)(*(longlong *)(*(longlong *)(lVar1 + 0x98) + lVar7 * 8) + 0xad4) =
             fVar11 - *(float *)(lVar1 + 0x110);
      }
      FUN_1454e28f0(uVar9);
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(int *)(lVar1 + 0x94));
  }
  FUN_143cf4770(lVar1);
  *(byte *)(lVar1 + 0x58) = *(byte *)(lVar1 + 0x58) & 0xef;
  return;
}

