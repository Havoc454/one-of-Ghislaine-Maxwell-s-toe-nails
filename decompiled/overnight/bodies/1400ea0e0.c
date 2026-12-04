/* 1400ea0e0 | Ghidra decompilation */

void thunk_FUN_1400ea0f0(longlong param_1)

{
  longlong *plVar1;
  
  *(undefined1 *)(param_1 + 0x18c) = 1;
  plVar1 = *(longlong **)(param_1 + 0x180);
  if ((plVar1 == (longlong *)0x0) || (*(longlong *)(param_1 + 0x178) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400ea124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x60))
            (plVar1,param_1 + 0x10,*(longlong *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x188));
  return;
}

