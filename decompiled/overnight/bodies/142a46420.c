/* 142a46420 | Ghidra decompilation */

void FUN_142a46420(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  FUN_1422fa620(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = 0;
  lVar1 = *(longlong *)(param_2 + 0x18);
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

