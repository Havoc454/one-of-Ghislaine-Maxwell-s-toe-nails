/* 142514160 | Ghidra decompilation */

void FUN_142514160(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x30),4);
  }
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x38),8);
  }
  puVar1 = *(undefined8 **)(param_2 + 0x40);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001425140d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

