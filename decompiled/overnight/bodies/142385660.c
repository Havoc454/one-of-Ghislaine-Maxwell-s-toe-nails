/* 142385660 | Ghidra decompilation */

void FUN_142385660(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  FUN_142385700();
  *(undefined4 *)(param_2 + 0xc) = 0;
  lVar1 = *(longlong *)(param_2 + 0x10);
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

