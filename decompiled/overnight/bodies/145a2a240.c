/* 145a2a240 | Ghidra decompilation */

void FUN_145a2a240(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463fefa0;
  *(undefined4 *)(param_2 + 1) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = auVar1;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

