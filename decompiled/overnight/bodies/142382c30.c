/* 142382c30 | Ghidra decompilation */

void FUN_142382c30(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  *param_2 = &UNK_1461ccd90;
  param_2[1] = &UNK_1461ccdd0;
  param_2[0xc] = &UNK_1461cce00;
  if (*(short *)(param_2 + 0xf) != 0) {
    FUN_142382cf0(param_2);
  }
  FUN_142382e70(param_2 + 0xd);
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  lVar1 = param_2[0xe];
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0xe] = 0;
  FUN_142382ed0(param_2);
  return;
}

