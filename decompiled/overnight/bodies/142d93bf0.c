/* 142d93bf0 | Ghidra decompilation */

undefined8 FUN_142d93bf0(longlong *param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*param_1 + 0x138) == 0x40) {
    return CONCAT71((int7)((ulonglong)*param_1 >> 8),1);
  }
                    /* WARNING: Could not recover jumptable at 0x000142d93c0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1[1] + 0x50))(param_1[1] + 0xfU & 0xfffffffffffffff0);
  return uVar1;
}

