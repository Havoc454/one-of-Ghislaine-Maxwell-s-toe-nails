/* 1438b4b90 | Ghidra decompilation */

void FUN_1438b4b90(undefined8 *param_1)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined8 *puStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  
  uVar1 = *param_1;
  JumpTo_144f92f10_144f92f00(&puStack_48,uVar1);
  cVar2 = FUN_144f93220(&puStack_48);
  FUN_1450422a0(&puStack_48);
  if (cVar2 != '\0') {
    lVar3 = FUN_140af88c0(uVar1);
    if (lVar3 == 0) {
      puStack_48 = &uStack_58;
      pcStack_40 = FUN_1438a76e0;
      uStack_50 = 3;
      pcStack_38 = FUN_1408d04c0;
      uStack_4c = 1;
      pcStack_30 = NoOp_140004380;
      uStack_58 = uVar1;
      FUN_1402e5b80(4);
    }
  }
  return;
}

