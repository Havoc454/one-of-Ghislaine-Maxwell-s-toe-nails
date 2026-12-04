/* 1424a04f0 | Ghidra decompilation */

void FUN_1424a04f0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined4 *)(param_2[1] + 8) = 0;
  *(undefined2 *)(param_2[2] + 4) = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *(undefined8 *)(param_2[8] + 4) = 0;
  *param_2 = ZEXT816(0);
  *(undefined8 *)(*param_2 + 0xe) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 5) = auVar1;
  *(undefined1 (*) [32])(param_2 + 3) = auVar1;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[9] = ZEXT816(0);
  *(undefined8 *)param_2[10] = 0;
  return;
}

