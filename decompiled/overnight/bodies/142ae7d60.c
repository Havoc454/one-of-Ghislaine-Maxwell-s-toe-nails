/* 142ae7d60 | Ghidra decompilation */

void FUN_142ae7d60(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146323620;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 4) = auVar1;
  *(undefined1 (*) [32])(param_2 + 8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

