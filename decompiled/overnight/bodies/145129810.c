/* 145129810 | Ghidra decompilation */

void FUN_145129810(longlong *param_1,longlong param_2)

{
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000145129827. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[1])(*(undefined4 *)(param_2 + 0x20));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000145129822. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[1])();
  return;
}

