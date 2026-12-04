/* 143211930 | Ghidra decompilation */

void FUN_143211930(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  FUN_1416a4fd0();
  FUN_1416a4ef0(param_2);
  *(undefined **)(param_2 + 0x30) = &UNK_14671a010;
  puVar1 = *(undefined8 **)(param_2 + 0x38);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined **)(param_2 + 0x20) = &UNK_146510a80;
  puVar1 = *(undefined8 **)(param_2 + 0x28);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001416a4ed3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

