/* 1423874c0 | Ghidra decompilation */

void FUN_1423874c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  *param_2 = &UNK_1461cabe0;
  puVar1 = (undefined8 *)param_2[6];
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001423874de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

