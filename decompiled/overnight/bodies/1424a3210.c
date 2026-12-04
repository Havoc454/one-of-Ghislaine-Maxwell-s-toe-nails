/* 1424a3210 | Ghidra decompilation */

void FUN_1424a3210(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)(param_2 + 0xe0);
  if (lVar1 != 0) {
    FUN_140164010(*(undefined8 *)(lVar1 + 8));
    FreeGameMemory(lVar1,0x50);
  }
  puVar2 = *(undefined8 **)(param_2 + 0xf0);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  puVar2 = *(undefined8 **)(param_2 + 0xf8);
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001424a242e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar2)(puVar2,1);
  return;
}

