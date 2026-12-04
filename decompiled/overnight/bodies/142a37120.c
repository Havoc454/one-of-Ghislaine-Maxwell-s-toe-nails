/* 142a37120 | Ghidra decompilation */

void FUN_142a37120(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uStack_18;
  
  *param_2 = &UNK_146317ad0;
  param_2[1] = &UNK_146317e40;
  param_2[2] = &UNK_146317e50;
  param_2[3] = &UNK_146317e60;
  param_2[4] = &UNK_146317e70;
  param_2[5] = &UNK_146317e80;
  FUN_142a371d0(param_2 + 0x38);
  lVar1 = param_2[0x39];
  FUN_144fc9930(&uStack_18,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_18);
  param_2[0x39] = 0;
  FUN_145798e60(param_2);
  return;
}

