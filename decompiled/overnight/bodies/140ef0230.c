/* 140ef0230 | Ghidra decompilation */

undefined8 FUN_140ef0230(undefined8 *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  if (param_3 * param_2 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00014010407b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)*param_1)(param_1,param_3 * param_2,0);
  return uVar1;
}

