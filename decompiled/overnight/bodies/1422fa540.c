/* 1422fa540 | Ghidra decompilation */

void FUN_1422fa540(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  *param_2 = &UNK_1461aa270;
  param_2[1] = &UNK_1461a2320;
  param_2[2] = &UNK_1461aa310;
  param_2[3] = &UNK_1461aa320;
  param_2[4] = &UNK_1461aa330;
  param_2[5] = &UNK_1461aa340;
  param_2[8] = &UNK_1461aa350;
  FUN_1422fa620(param_2 + 9);
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  lVar1 = param_2[10];
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[10] = 0;
  FUN_141b6d2c0(param_2);
  return;
}

