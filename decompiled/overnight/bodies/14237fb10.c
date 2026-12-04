/* 14237fb10 | Ghidra decompilation */

void FUN_14237fb10(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uStack_20;
  
  FUN_14225baf0(param_2 + 0xf78);
  FUN_14225baf0(param_2 + 0xe48);
  FUN_14225baf0(param_2 + 0xd18);
  FUN_14225baf0(param_2 + 0xbe8);
  FUN_14225baf0(param_2 + 0xab8);
  FUN_14225baf0(param_2 + 0x988);
  FUN_14225baf0(param_2 + 0x858);
  FUN_14225baf0(param_2 + 0x728);
  FUN_14225baf0(param_2 + 0x5f8);
  FUN_14225baf0(param_2 + 0x4c8);
  FUN_14225baf0(param_2 + 0x398);
  FUN_14225baf0(param_2 + 0x268);
  FUN_14225baf0(param_2 + 0x138);
  puVar2 = (undefined8 *)(param_2 + 8);
  *puVar2 = &UNK_1463158c0;
  *(undefined **)(param_2 + 0x18) = &UNK_146315958;
  FUN_145999fc0();
  *(undefined4 *)(param_2 + 0x24) = 0;
  lVar1 = *(longlong *)(param_2 + 0x28);
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *puVar2 = &UNK_146209118;
  FUN_144faf870(puVar2);
  return;
}

