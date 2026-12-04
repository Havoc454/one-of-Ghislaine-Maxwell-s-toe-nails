/* 142effb40 | Ghidra decompilation */

void FUN_142effb40(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined4 *)param_2[4] = 0;
    auVar1 = ZEXT812(0);
    param_2[3] = ZEXT1232(auVar1) << 0x20;
    param_2[2] = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    param_2[1] = auVar2;
    *param_2 = auVar2;
    *(undefined1 (*) [32])(param_2[4] + 8) = auVar2;
    *(undefined1 (*) [32])(param_2[5] + 8) = auVar2;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2[6] + 8) = auVar2;
    *(undefined1 (*) [32])(param_2[7] + 8) = auVar2;
    *(undefined1 (*) [32])(param_2[8] + 8) = auVar2;
  }
  return;
}

