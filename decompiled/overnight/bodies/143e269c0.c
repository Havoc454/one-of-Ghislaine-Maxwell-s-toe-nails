/* 143e269c0 | Ghidra decompilation */

void FUN_143e269c0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 1) = auVar1;
  *(undefined1 *)(param_2 + 5) = 0;
  *param_2 = &UNK_14655bc40;
  *(undefined1 (*) [32])(param_2 + 7) = auVar1;
  *(undefined1 *)(param_2 + 0xb) = 0;
  param_2[6] = &UNK_14655bc40;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar1;
  *(undefined1 *)(param_2 + 0x11) = 0;
  param_2[0xc] = &UNK_14655bc60;
  *(undefined1 (*) [32])(param_2 + 0x13) = auVar1;
  *(undefined1 *)(param_2 + 0x17) = 0;
  param_2[0x12] = &UNK_14655bc60;
  return;
}

