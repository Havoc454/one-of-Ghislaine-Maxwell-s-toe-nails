/* 145eb2730 | Ghidra decompilation */

undefined8 FUN_145eb2730(longlong param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  if (((param_2 & 0x3fff) == 4) && (param_3[1] == param_1)) {
    return *param_3;
  }
                    /* WARNING: Could not recover jumptable at 0x000145eb2754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)*param_4)(param_1,param_2,param_4[1],param_4[3]);
  return uVar1;
}

