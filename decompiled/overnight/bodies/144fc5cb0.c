/* 144fc5cb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_144fc5cb0(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if (*(code **)(*param_2 + 8) == ReadGlobalU64_146c62410_14038d8c0) {
    return _DAT_146c62410;
  }
                    /* WARNING: Could not recover jumptable at 0x000144fc5cce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  return uVar1;
}

