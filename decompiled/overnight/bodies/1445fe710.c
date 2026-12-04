/* 1445fe710 | Ghidra decompilation */

void FUN_1445fe710(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  *(undefined **)(param_2 + 0x10) = &UNK_14671a010;
  puVar1 = *(undefined8 **)(param_2 + 0x18);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001445fe72f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

