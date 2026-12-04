/* 1422f0f90 | Ghidra decompilation */

void FUN_1422f0f90(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  undefined8 auStack_80 [10];
  undefined *puStack_30;
  
  puStack_30 = &UNK_1422f0fad;
  FUN_141f6aeb0();
  *param_2 = &UNK_1461aef30;
  puStack_30 = &UNK_1422f021b;
  FUN_144fefc30(param_2 + 4);
  *param_2 = &UNK_146209118;
  if (param_2[1] != 0) {
    auStack_80[0] = 0;
    FUN_140108550(param_2[1],auStack_80);
    FUN_144faf900(auStack_80);
    *(undefined8 **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x880) = param_2;
  }
  return;
}

