/* 1422fce30 | Ghidra decompilation */

void FUN_1422fce30(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uStack_10;
  
  FUN_14586f0b0();
  if (*(short *)((longlong)param_2 + 10) == 0) {
    return;
  }
  lVar1 = *param_2;
  FUN_144fc9930(&uStack_10,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_10);
  return;
}

