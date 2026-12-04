/* 1423574a0 | Ghidra decompilation */

void FUN_1423574a0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uStack_20;
  
  puVar1 = (undefined8 *)(param_2 + 0x10);
  *puVar1 = &UNK_1463158c0;
  *(undefined **)(param_2 + 0x20) = &UNK_146315958;
  FUN_145999fc0();
  *(undefined4 *)(param_2 + 0x2c) = 0;
  lVar2 = *(longlong *)(param_2 + 0x30);
  FUN_144fc9930(&uStack_20,0);
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x30) = 0;
  *puVar1 = &UNK_146209118;
  FUN_144faf870(puVar1);
  return;
}

