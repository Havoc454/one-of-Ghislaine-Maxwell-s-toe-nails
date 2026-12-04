/* 143b85b40 | Ghidra decompilation */

void FUN_143b85b40(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  if ((plVar1 == (longlong *)0x0) || (param_1[1] == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000143b85b5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x58))(plVar1,param_1[1],param_1[2]);
  return;
}

