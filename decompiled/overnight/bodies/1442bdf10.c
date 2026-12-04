/* 1442bdf10 | Ghidra decompilation */

void FUN_1442bdf10(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar2 = (ulonglong)(uint)param_2[1] << 5;
    do {
      (**(code **)*puVar1)(puVar1,0);
      puVar1 = puVar1 + 4;
      lVar2 = lVar2 + -0x20;
    } while (lVar2 != 0);
    puVar1 = *(undefined8 **)(param_2 + 2);
  }
  param_2[1] = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FreeGameMemory(puVar1);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

