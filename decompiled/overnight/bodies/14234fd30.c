/* 14234fd30 | Ghidra decompilation */

void FUN_14234fd30(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  *(undefined4 *)(param_2 + 0x54) = 0;
  lVar1 = *(longlong *)(param_2 + 0x58);
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x58) = 0;
  FUN_14052fa20(param_2 + 0x40);
  FUN_141b6d2c0(param_2);
  return;
}

