/* 1442bd3b0 | Ghidra decompilation */

void FUN_1442bd3b0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_2 + 0x18);
  if ((ulonglong)*(uint *)(param_2 + 0x14) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x14) * 0x28;
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 5;
      lVar1 = lVar1 + -0x28;
    } while (lVar1 != 0);
    puVar2 = *(undefined8 **)(param_2 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

