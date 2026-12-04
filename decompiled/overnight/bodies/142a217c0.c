/* 142a217c0 | Ghidra decompilation */

void FUN_142a217c0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uStack_28;
  
  puVar2 = *(undefined8 **)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    puVar1 = puVar2 + (ulonglong)(uint)param_2[1] * 5;
    do {
      *puVar2 = &UNK_146317150;
      FUN_144fb0750(puVar2[2]);
      puVar2 = puVar2 + 5;
    } while (puVar2 != puVar1);
    puVar2 = *(undefined8 **)(param_2 + 2);
  }
  param_2[1] = 0;
  FUN_144fc9930(&uStack_28,0);
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  FUN_144fd9d80(uStack_28);
  *(undefined8 *)(param_2 + 2) = 0;
  *param_2 = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

