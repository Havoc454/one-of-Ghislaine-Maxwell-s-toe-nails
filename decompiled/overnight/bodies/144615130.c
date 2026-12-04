/* 144615130 | Ghidra decompilation */

void FUN_144615130(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_2 + 0x10);
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0xc) * 0xa0;
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x14;
      lVar1 = lVar1 + -0xa0;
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

