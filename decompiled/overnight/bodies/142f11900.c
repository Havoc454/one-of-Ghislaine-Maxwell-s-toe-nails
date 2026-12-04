/* 142f11900 | Ghidra decompilation */

void FUN_142f11900(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)((undefined4 *)*param_1 + 2);
                    /* WARNING: Could not recover jumptable at 0x000142f11910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x50))(plVar1,*(undefined4 *)*param_1);
  return;
}

