/* 143ed4af0 | Ghidra decompilation */

void FUN_143ed4af0(undefined8 *param_1)

{
  undefined1 auVar1 [32];
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  *param_1 = &UNK_14655e420;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_1 + 1) = auVar1;
  *(undefined1 (*) [32])((longlong)param_1 + 0x24) = auVar1;
  *(undefined1 (*) [32])(param_1 + 9) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [16])((longlong)param_1 + 0x6c) = ZEXT816(0);
  *(undefined1 (*) [16])(param_1 + 0x10) = ZEXT816(0);
  return;
}

