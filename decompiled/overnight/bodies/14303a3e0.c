/* 14303a3e0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141fec1ce) */

void FUN_14303a3e0(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000141fec1df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1e0))(plVar1,4,0,1);
  return;
}

