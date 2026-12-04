/* 142baf690 | Ghidra decompilation */

void FUN_142baf690(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0xc) = auVar1;
    *(undefined1 (*) [32])(param_2 + 4) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x10) = ZEXT1232(ZEXT812(0)) << 0x20;
  }
  return;
}

