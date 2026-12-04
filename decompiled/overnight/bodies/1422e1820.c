/* 1422e1820 | Ghidra decompilation */

void FUN_1422e1820(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uStack_10;
  
  if (*(short *)(param_2 + 0x1a) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_2 + 0x10);
  FUN_144fc9930(&uStack_10,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_10);
  return;
}

