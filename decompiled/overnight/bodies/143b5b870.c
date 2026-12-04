/* 143b5b870 | Ghidra decompilation */

undefined8 FUN_143b5b870(uint *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_3 + 0xc) & 0x3fffff;
  uVar3 = *param_1 & 0x3fffff;
  bVar2 = uVar3 == 0x3fffff;
  if (uVar5 != 0x3fffff) {
    bVar2 = uVar3 == uVar5 && uVar3 != 0x3fffff;
  }
  if (bVar2) {
    lVar1 = **(longlong **)(param_1 + 2);
    UNRECOVERED_JUMPTABLE_00 = (code *)(*(longlong **)(param_1 + 2))[1];
    if (lVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000143b5b8c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE_00)(param_3);
      return uVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x000143b5b8bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*UNRECOVERED_JUMPTABLE_00)(lVar1,param_3);
    return uVar4;
  }
  return 1;
}

