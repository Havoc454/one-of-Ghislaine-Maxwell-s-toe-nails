/* 14340ffd0 | Ghidra decompilation */

void FUN_14340ffd0(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  if (param_2[5] != 0) {
    FreeGameMemory(param_2[5],4);
  }
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014340fc83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

