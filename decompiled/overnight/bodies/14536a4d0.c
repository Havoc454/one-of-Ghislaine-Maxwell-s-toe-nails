/* 14536a4d0 | Ghidra decompilation */

void FUN_14536a4d0(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar3;
  longlong lVar4;
  longlong lStack_68;
  longlong lStack_60;
  longlong lStack_58;
  longlong lStack_50;
  longlong lStack_48;
  longlong lStack_40;
  longlong lStack_38;
  longlong lStack_30;
  
  UNRECOVERED_JUMPTABLE = (code *)*param_1;
  if (UNRECOVERED_JUMPTABLE == NoOp_144e89130) {
    return;
  }
  if (UNRECOVERED_JUMPTABLE != FUN_1406994c0) {
                    /* WARNING: Could not recover jumptable at 0x00014536a4f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2);
    return;
  }
  lVar1 = *param_2;
  lVar2 = param_2[1];
  if ((lVar2 == 0) || ((*(byte *)(lVar2 + 0x154) & 1) == 0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(longlong *)(lVar2 + 0x48);
  }
  if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x154) & 1) == 0)) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(longlong *)(lVar1 + 0x48);
  }
  if (lVar4 != lVar3) {
    lStack_48 = lVar1;
    lStack_40 = lVar2;
    lStack_38 = lVar4;
    lStack_30 = lVar3;
    FUN_14536a500();
    lStack_68 = lVar1;
    lStack_60 = lVar2;
    lStack_58 = lVar4;
    lStack_50 = lVar3;
    FUN_14536a500(param_2,&lStack_68,&lStack_58,1,0);
  }
  return;
}

