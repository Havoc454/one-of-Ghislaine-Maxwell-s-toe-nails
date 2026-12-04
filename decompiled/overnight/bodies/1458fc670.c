/* 1458fc670 | Ghidra decompilation */

void FUN_1458fc670(undefined8 param_1,undefined1 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x28) = auVar1;
  *(undefined1 (*) [32])(param_2 + 8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x3c) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

