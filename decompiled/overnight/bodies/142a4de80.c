/* 142a4de80 | Ghidra decompilation */

void FUN_142a4de80(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uStack_10;
  
  if (*(short *)(param_2 + 0x12) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_2 + 8);
  FUN_144fc9930(&uStack_10,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_10);
  return;
}

