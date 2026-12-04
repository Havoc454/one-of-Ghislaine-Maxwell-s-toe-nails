/* 144600200 | Ghidra decompilation */

void FUN_144600200(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)(param_2 + 8);
  if (lVar1 != 0) {
    FUN_144600170(lVar1);
    FreeGameMemory(lVar1,0x28);
  }
  puVar2 = *(undefined8 **)(param_2 + 0x40);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  lVar1 = *(longlong *)(param_2 + 0x68);
  if (lVar1 != 0) {
    FUN_140164010(*(undefined8 *)(lVar1 + 0x18));
    FreeGameMemory(lVar1,0x30);
  }
  *(undefined **)(param_2 + 0x30) = &UNK_14671a010;
  puVar2 = *(undefined8 **)(param_2 + 0x38);
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014460015e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar2)(puVar2,1);
  return;
}

