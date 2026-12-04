/* 14238ba00 | Ghidra decompilation */

void FUN_14238ba00(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  *param_2 = &UNK_1461c22c0;
  lVar1 = param_2[2];
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[2] = 0;
  return;
}

