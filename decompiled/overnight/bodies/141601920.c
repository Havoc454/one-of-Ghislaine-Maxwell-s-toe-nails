/* 141601920 | Ghidra decompilation */

void FUN_141601920(longlong *param_1,char param_2,undefined4 *param_3)

{
  if ((param_2 == '\0') && (param_3 != (undefined4 *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000141601936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(param_1,*param_3);
    return;
  }
  return;
}

