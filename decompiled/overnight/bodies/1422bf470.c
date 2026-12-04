/* 1422bf470 | Ghidra decompilation */

void FUN_1422bf470(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 unaff_RDI;
  undefined1 auStack_90 [128];
  
  *param_2 = &UNK_1461a0f90;
  param_2[1] = &UNK_1461a1190;
  param_2[2] = &UNK_1461a11a0;
  param_2[3] = &UNK_1461a11b0;
  param_2[4] = &UNK_1461a11c0;
  param_2[5] = &UNK_1461a11d0;
  if (param_2[0x2f] != 0) {
    FreeGameMemory(param_2[0x2f],0x18);
  }
  *param_2 = &UNK_1461a2120;
  param_2[1] = &UNK_1461a2320;
  param_2[2] = &UNK_1461a2330;
  param_2[3] = &UNK_1461a2340;
  param_2[4] = &UNK_1461a2350;
  param_2[5] = &UNK_1461a2360;
  lVar1 = param_2[0x2e];
  if (lVar1 != 0) {
    FUN_1416d60f0(*(undefined8 *)(lVar1 + 8));
    FreeGameMemory(lVar1,0x10);
  }
  lVar1 = param_2[0x2d];
  if (lVar1 != 0) {
    FUN_1416d60f0(*(undefined8 *)(lVar1 + 8));
    FreeGameMemory(lVar1,0x20);
  }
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
  FUN_144fc9930(auStack_90 + 0x80,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(unaff_RDI);
  return;
}

