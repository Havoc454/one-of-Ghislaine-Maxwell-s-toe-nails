/* 14121f300 | Ghidra decompilation */

void FUN_14121f300(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14658df20;
  param_2[0x14] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar1;
  *(undefined1 (*) [32])(param_2 + 1) = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 5) = auVar1;
  *(undefined1 (*) [32])(param_2 + 9) = auVar1;
  *(undefined1 (*) [32])((longlong)param_2 + 0x7c) = auVar1;
  *(undefined1 *)(param_2 + 0x15) = 0;
  *(undefined1 *)((longlong)param_2 + 0xa9) = 1;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0;
  return;
}

