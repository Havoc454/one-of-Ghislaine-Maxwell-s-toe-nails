/* 144fd1ab0 | Ghidra decompilation */

void FUN_144fd1ab0(undefined8 *param_1)

{
  if ((code *)*param_1 == FUN_144fd1ad0) {
    FUN_144fd1af0();
    FUN_14011f740();
    FUN_144fd1b20();
    uRam00000001498c13c4 = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000144fd1abf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)();
  return;
}

