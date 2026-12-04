/* 140b89b60 | Ghidra decompilation */

void FUN_140b89b60(undefined8 *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if ((code *)*param_1 != FUN_1451cf040) {
                    /* WARNING: Could not recover jumptable at 0x000140b89b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)();
    return;
  }
  uStack_18 = 0xc0019;
  if (*(longlong **)(param_1[2] + 0x30) != (longlong *)0x0) {
    plVar2 = *(longlong **)(param_1[2] + 0x30);
    uStack_20 = param_2;
    do {
      plVar1 = (longlong *)plVar2[2];
      (**(code **)(*plVar2 + 0x10))(plVar2,&uStack_20);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)0x0);
  }
  return;
}

