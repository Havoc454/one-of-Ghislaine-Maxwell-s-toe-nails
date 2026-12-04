/* 1422baac0 | Ghidra decompilation */

void FUN_1422baac0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uStack_10;
  
  *param_2 = &UNK_14630f060;
  param_2[1] = &UNK_14630f248;
  param_2[2] = &UNK_14630f258;
  param_2[3] = &UNK_14630f268;
  param_2[4] = &UNK_14630f278;
  param_2[5] = &UNK_14630f288;
  FUN_1416a5250();
  JumpTo_145799020_145799010(param_2 + 0x1b);
  FUN_14052fa20(param_2 + 0x19);
  if (*(short *)((longlong)param_2 + 0xc2) == 0) {
    return;
  }
  lVar1 = param_2[0x17];
  FUN_144fc9930(&uStack_10,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_10);
  return;
}

