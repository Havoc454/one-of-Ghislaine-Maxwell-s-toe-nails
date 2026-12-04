/* 142ad2660 | Ghidra decompilation */

void FUN_142ad2660(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(*param_2 + 0xc) = auVar1;
    *param_2 = auVar1;
    *(undefined4 *)(param_2[2] + 0x10) = 0;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2[1] + 0x10) = auVar1;
    *(undefined1 (*) [32])(param_2[3] + 0x18) = auVar1;
    *(undefined1 (*) [32])(param_2[2] + 0x18) = auVar1;
    *(undefined1 (*) [32])(param_2[4] + 8) = auVar1;
  }
  return;
}

