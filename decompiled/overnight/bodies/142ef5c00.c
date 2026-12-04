/* 142ef5c00 | Ghidra decompilation */

void FUN_142ef5c00(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 0x2a) = 0;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 2) = auVar1;
    *(undefined1 (*) [32])(param_2 + 10) = auVar1;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0x12) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x1a) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x22) = auVar1;
  }
  return;
}

