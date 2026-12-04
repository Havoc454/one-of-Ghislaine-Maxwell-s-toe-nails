/* 1449822b0 | Ghidra decompilation */

void FUN_1449822b0(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined4 *)(puVar1 + 5) = 0x2e;
                    /* WARNING: Could not recover jumptable at 0x0001449822ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}

