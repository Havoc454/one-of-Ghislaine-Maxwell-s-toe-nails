/* 14287a6a0 | Ghidra decompilation */

void FUN_14287a6a0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_1462fbc90;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0x11) = auVar1;
    *(undefined1 (*) [32])(param_2 + 1) = auVar1;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 5) = auVar1;
    *(undefined1 (*) [32])(param_2 + 9) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0xd) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x13) = auVar1;
  }
  return;
}

