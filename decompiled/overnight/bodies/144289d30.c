/* 144289d30 | Ghidra decompilation */

void FUN_144289d30(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2[4] + 0x18) = auVar1;
    param_2[4] = auVar1;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    param_2[3] = auVar1;
    param_2[2] = auVar1;
    param_2[1] = auVar1;
    *param_2 = auVar1;
    *(undefined8 *)(param_2[5] + 0x18) = 0x3f800000;
    *(undefined2 *)(param_2[6] + 2) = 0;
    param_2[6][4] = 0;
  }
  return;
}

