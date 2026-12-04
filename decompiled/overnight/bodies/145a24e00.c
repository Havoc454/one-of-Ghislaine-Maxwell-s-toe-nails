/* 145a24e00 | Ghidra decompilation */

void FUN_145a24e00(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146396670;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 6) = auVar1;
  *(undefined1 (*) [32])(param_2 + 2) = auVar1;
  *(undefined1 (*) [32])((longlong)param_2 + 0x3c) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

