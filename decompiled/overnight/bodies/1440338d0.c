/* 1440338d0 | Ghidra decompilation */

void FUN_1440338d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  *param_2 = &UNK_14658df20;
  puVar1 = (undefined8 *)param_2[0x14];
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014402d811. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

