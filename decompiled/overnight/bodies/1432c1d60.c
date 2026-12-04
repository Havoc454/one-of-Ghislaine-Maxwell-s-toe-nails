/* 1432c1d60 | Ghidra decompilation */

undefined8 FUN_1432c1d60(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if (*param_2 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00014031f6f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(longlong **)(*param_2 + 0x10) + 0x48))();
  return uVar1;
}

