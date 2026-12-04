/* 142472fc0 | Ghidra decompilation */

void FUN_142472fc0(undefined8 param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4)

{
  if ((IMAGE_DOS_HEADER *)(param_2 & 0x1e0000000) == &IMAGE_DOS_HEADER_140000000) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000142472feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_4)(param_1,param_2,param_4[1],param_4[3]);
  return;
}

