/* 142885bd0 | Ghidra decompilation */

void FUN_142885bd0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1462fbd30;
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(param_2 + 1,0,0x404);
  return;
}

