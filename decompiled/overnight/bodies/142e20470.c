/* 142e20470 | Ghidra decompilation */

void FUN_142e20470(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar5;
  int iVar4;
  longlong lVar6;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uVar1 = *param_1;
  uVar5 = uRam000000014a021134;
  if (uVar1 + 2 < uRam000000014a021134) {
    uVar5 = uVar1 + 2;
  }
  iVar4 = uVar5 - uVar1;
  if (uVar1 <= uVar5 && iVar4 != 0) {
    uVar3 = (ulonglong)uVar1;
    lVar6 = lRam000000014a021138;
    do {
      lVar2 = FUN_1455b80a0(*(undefined8 *)(lVar6 + uVar3 * 8));
      if (lVar2 != 0) {
        uStack_30 = uRam000000014a021350;
        uStack_28 = uRam000000014a021344;
        FUN_144dee9d0(lVar2,&uStack_30,uRam000000014a024228);
        lVar6 = lRam000000014a021138;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

