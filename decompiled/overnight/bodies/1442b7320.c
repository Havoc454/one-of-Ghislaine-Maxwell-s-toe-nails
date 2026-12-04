/* 1442b7320 | Ghidra decompilation */

byte FUN_1442b7320(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  longlong lVar5;
  longlong *plVar6;
  
  lVar2 = param_1[2];
  lVar1 = *param_1;
  lVar5 = FUN_1400f7490(*(undefined4 *)(param_1[1] + 0x9c));
  if ((lVar5 == 0) ||
     (plVar6 = (longlong *)FUN_140c170a0(lVar5 + 0x118,(int)lVar2), plVar6 == (longlong *)0x0)) {
    return 0;
  }
  bVar4 = FUN_14020cf90(plVar6[2],lVar1);
  if ((bVar4 ^ 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001420be034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar4 = (**(code **)(*plVar6 + 0x28))(plVar6,lVar1);
    return bVar4;
  }
  if ((byte)(bVar4 ^ 1 | 1) == 0) {
    if (plVar6[2] == lVar1) {
                    /* WARNING: Could not recover jumptable at 0x000141a6fd49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar4 = (**(code **)(*plVar6 + 0x20))(plVar6,lVar1,*(code **)(*plVar6 + 0x20));
      return bVar4;
    }
    return 0;
  }
  if (bVar4 != 0) {
    return bVar4;
  }
  cVar3 = FUN_14020cf90(plVar6[2],lVar1);
  if (cVar3 != '\0') {
    return 1;
  }
  if (plVar6 != (longlong *)0x0) {
    lVar2 = plVar6[2];
    cVar3 = FUN_14020cf90(lVar2,lVar1);
    if (cVar3 != '\0') {
      return 1;
    }
    if (lVar2 == 0 && plVar6[4] == 0) {
                    /* WARNING: Could not recover jumptable at 0x000141593f1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar4 = (**(code **)(*plVar6 + 0x18))(plVar6,lVar1);
      return bVar4;
    }
  }
  return 0;
}

