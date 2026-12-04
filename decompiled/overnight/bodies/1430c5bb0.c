/* 1430c5bb0 | Ghidra decompilation */

void FUN_1430c5bb0(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x40) = 8;
  if ((longlong)*(int *)(param_2 + 0x40) < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(param_2,0,(longlong)*(int *)(param_2 + 0x40) << 3);
  return;
}

