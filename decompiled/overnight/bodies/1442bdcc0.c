/* 1442bdcc0 | Ghidra decompilation */

void FUN_1442bdcc0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar1 = (ulonglong)(uint)param_2[1] * 0xe0;
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x1c;
      lVar1 = lVar1 + -0xe0;
    } while (lVar1 != 0);
    puVar2 = *(undefined8 **)(param_2 + 2);
  }
  param_2[1] = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

