/* 1400702a0 | Ghidra decompilation */

void FUN_1400702a0(undefined8 *param_1,int *param_2,int *param_3)

{
  if (*param_2 == *param_3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400702d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 0x1b0))
            ((longlong *)*param_1,CONCAT31((int3)((uint)*param_2 >> 8),*param_3 == 2));
  return;
}

