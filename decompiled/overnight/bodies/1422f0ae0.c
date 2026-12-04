/* 1422f0ae0 | Ghidra decompilation */

void FUN_1422f0ae0(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  undefined8 auStack_80 [14];
  
  *param_2 = &UNK_146209118;
  if (param_2[1] != 0) {
    auStack_80[0] = 0;
    FUN_140108550(param_2[1],auStack_80);
    FUN_144faf900(auStack_80);
    *(undefined8 **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x880) = param_2;
  }
  return;
}

