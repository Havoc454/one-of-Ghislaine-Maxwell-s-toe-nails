/* 142ad31f0 | Ghidra decompilation */

void FUN_142ad31f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_2 + 0x28);
  if ((ulonglong)*(uint *)(param_2 + 0x24) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x24) * 0x18;
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 3;
      lVar1 = lVar1 + -0x18;
    } while (lVar1 != 0);
    puVar2 = *(undefined8 **)(param_2 + 0x28);
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}

