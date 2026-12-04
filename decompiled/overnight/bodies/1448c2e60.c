/* 1448c2e60 | Ghidra decompilation */

void FUN_1448c2e60(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *(undefined **)(param_2 + 8) = &UNK_14671def8;
  puVar2 = *(undefined8 **)(param_2 + 0x18);
  if ((ulonglong)*(uint *)(param_2 + 0x14) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x14) * 0x18;
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 3;
      lVar1 = lVar1 + -0x18;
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

