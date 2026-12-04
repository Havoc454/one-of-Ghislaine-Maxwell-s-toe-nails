/* 145ab6eb0 | Ghidra decompilation */

void FUN_145ab6eb0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1ce0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 3) = auVar1;
  *(undefined1 (*) [32])((longlong)param_2 + 0x2b) = auVar1;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x447a0000;
  *(undefined2 *)(param_2 + 10) = 0x100;
  *(undefined1 (*) [32])(param_2 + 0xb) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 *)(param_2 + 0xf) = 0;
  *(undefined2 *)((longlong)param_2 + 0x79) = 1;
  *(undefined1 *)((longlong)param_2 + 0x7b) = 1;
  *(undefined4 *)(param_2 + 2) = 0x4d6448b5;
  return;
}

