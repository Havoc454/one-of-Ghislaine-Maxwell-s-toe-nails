/* 142389750 | Ghidra decompilation */

void FUN_142389750(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  FUN_1412b7e60(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = 0;
  lVar1 = *(longlong *)(param_2 + 0x30);
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
}

