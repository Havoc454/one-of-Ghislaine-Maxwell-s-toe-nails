/* 14237c0b0 | Ghidra decompilation */

void FUN_14237c0b0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uStack_18;
  
  *param_2 = &UNK_1461b1a00;
  FUN_1422625b0(param_2 + 3);
  lVar1 = param_2[4];
  FUN_144fc9930(&uStack_18,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_18);
  param_2[4] = 0;
  return;
}

