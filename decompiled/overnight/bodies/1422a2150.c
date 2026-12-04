/* 1422a2150 | Ghidra decompilation */

void FUN_1422a2150(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(param_2 + 0x20) * 0x68;
                    /* WARNING: Could not recover jumptable at 0x0001422a216a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(*param_1 + 0xb78) + 0x50 + lVar1))
            (*(longlong *)(*param_1 + 0xb78) + 0xf + lVar1 & 0xfffffffffffffff0);
  return;
}

