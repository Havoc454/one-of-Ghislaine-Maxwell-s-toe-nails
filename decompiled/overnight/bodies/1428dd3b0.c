/* 1428dd3b0 | Ghidra decompilation */

void FUN_1428dd3b0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    auVar1 = ZEXT812(0);
    param_2[7] = ZEXT1232(auVar1) << 0x20;
    param_2[6] = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    param_2[5] = auVar2;
    param_2[4] = auVar2;
    param_2[3] = auVar2;
    param_2[2] = auVar2;
    param_2[1] = ZEXT1232(auVar1) << 0x20;
    *param_2 = ZEXT1232(auVar1) << 0x20;
  }
  return;
}

