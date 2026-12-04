/* 145dc2370 | Ghidra decompilation */

void FUN_145dc2370(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x14) = auVar1;
  *(undefined1 (*) [32])(param_2 + 1) = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 7) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xb) = auVar1;
  param_2[0xf] = 0;
  *param_2 = &UNK_14655c560;
  *(undefined4 *)(param_2 + 0x10) = 0xffff;
  return;
}

