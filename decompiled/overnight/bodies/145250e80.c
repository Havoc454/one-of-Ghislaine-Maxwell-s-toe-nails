/* 145250e80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_145250e80(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if (*(code **)(*param_2 + 0x40) == ReadGlobalU64_146b78c28_145ee3340) {
    return _DAT_146b78c28;
  }
                    /* WARNING: Could not recover jumptable at 0x000145250e96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2);
  return uVar1;
}

