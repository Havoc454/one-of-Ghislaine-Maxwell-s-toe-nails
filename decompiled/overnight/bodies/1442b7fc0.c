/* 1442b7fc0 | Ghidra decompilation */

byte FUN_1442b7fc0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  longlong *plVar7;
  byte bVar8;
  
  bVar4 = *(byte *)((longlong)param_1 + 0x14);
  lVar2 = param_1[2];
  lVar1 = *param_1;
  lVar6 = FUN_1400f7490(*(undefined4 *)(param_1[1] + 0x9c));
  if (lVar6 == 0) {
    return 0;
  }
  plVar7 = (longlong *)FUN_140c170a0(lVar6 + 0x118,(int)lVar2);
  if (plVar7 == (longlong *)0x0) {
    return 0;
  }
  bVar5 = FUN_14020cf90(plVar7[2],lVar1);
  bVar8 = bVar4 ^ 1;
  if ((bVar8 == 0) && ((bVar5 ^ 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001420be034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar4 = (**(code **)(*plVar7 + 0x28))(plVar7,lVar1);
    return bVar4;
  }
  if ((bVar5 ^ 1) == 0 && bVar4 == 0) {
    if (plVar7[2] == lVar1) {
                    /* WARNING: Could not recover jumptable at 0x000141a6fd49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar4 = (**(code **)(*plVar7 + 0x20))(plVar7,lVar1,*(code **)(*plVar7 + 0x20));
      return bVar4;
    }
    return 0;
  }
  bVar5 = bVar5 | bVar8;
  if (bVar5 != 0) {
    return bVar5;
  }
  cVar3 = FUN_14020cf90(plVar7[2],lVar1);
  if (cVar3 != '\0') {
    return 1;
  }
  if (plVar7 != (longlong *)0x0) {
    lVar2 = plVar7[2];
    cVar3 = FUN_14020cf90(lVar2,lVar1);
    if (cVar3 != '\0') {
      return 1;
    }
    if (lVar2 == 0 && plVar7[4] == 0) {
                    /* WARNING: Could not recover jumptable at 0x000141593f1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar4 = (**(code **)(*plVar7 + 0x18))(plVar7,lVar1);
      return bVar4;
    }
  }
  return 0;
}

