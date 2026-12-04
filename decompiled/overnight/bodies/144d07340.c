/* 144d07340 | Ghidra decompilation */

void FUN_144d07340(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)
            (*(longlong *)(*(longlong *)(*(longlong *)(param_3 + 0x10) + 0x28) + 0x98) + 0x38);
                    /* WARNING: Could not recover jumptable at 0x000144d199b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1,2,&UNK_14678ab02);
  return;
}

