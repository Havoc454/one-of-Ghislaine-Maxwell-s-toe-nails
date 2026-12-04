/* 1422b73d0 | Ghidra decompilation */

void FUN_1422b73d0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 unaff_RDI;
  undefined1 auStack_90 [128];
  
  *param_2 = &UNK_1461a2c90;
  param_2[1] = &UNK_1461a2e80;
  param_2[2] = &UNK_1461a2e90;
  param_2[3] = &UNK_1461a2ea0;
  param_2[4] = &UNK_1461a2eb0;
  param_2[5] = &UNK_1461a2ec0;
  param_2[0x2b] = &UNK_1461a2ed0;
  FUN_1422b74c0(param_2 + 0x38);
  FUN_140b85160(param_2,0);
  FUN_1422b74f0(param_2 + 0x37);
  if (param_2[0x36] != 0) {
    FreeGameMemory();
  }
  FUN_14052fa20(param_2 + 0x30);
  FUN_14052fa20(param_2 + 0x2e);
  lVar1 = param_2[0x2d];
  if (lVar1 != 0) {
    FUN_1440426d0(lVar1);
    FreeGameMemory(lVar1,0x118);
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

