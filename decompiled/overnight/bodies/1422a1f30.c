/* 1422a1f30 | Ghidra decompilation */

void FUN_1422a1f30(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(param_2 + 0x20) * 0x68;
                    /* WARNING: Could not recover jumptable at 0x0001422a1f4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(*param_1 + 0x8f0) + 0x50 + lVar1))
            (*(longlong *)(*param_1 + 0x8f0) + 0xf + lVar1 & 0xfffffffffffffff0);
  return;
}

