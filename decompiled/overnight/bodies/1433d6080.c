/* 1433d6080 | Ghidra decompilation */

void FUN_1433d6080(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  if (lVar1 != 0) {
    FUN_1433d6090(lVar1 + 0x18);
    FreeGameMemory(lVar1,0x28);
  }
  if (*(longlong *)(param_2 + 0x58) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x58),0xc);
  }
  puVar2 = *(undefined8 **)(param_2 + 0x60);
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000141a4efdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar2)(puVar2,1);
  return;
}

