/* 144cad770 | Ghidra decompilation */

void FUN_144cad770(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_2 + 0x20);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x28),0x18);
  }
  puVar2 = *(undefined8 **)(param_2 + 0x10);
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0xc) * 0x28;
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 5;
      lVar1 = lVar1 + -0x28;
    } while (lVar1 != 0);
    puVar2 = *(undefined8 **)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

