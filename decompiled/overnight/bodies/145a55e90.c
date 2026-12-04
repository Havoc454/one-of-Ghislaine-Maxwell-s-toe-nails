/* 145a55e90 | Ghidra decompilation */

void FUN_145a55e90(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465595e0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 1) = auVar1;
  *(undefined1 (*) [32])(param_2 + 5) = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 9) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar1;
  param_2[0x11] = 0;
  return;
}

