/* 1423ceae0 | Ghidra decompilation */

undefined1 (*) [32] FUN_1423ceae0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2[4] + 8) = 0;
  *(undefined4 *)(param_2[4] + 0x10) = 0;
  param_2[4][0x18] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[2] = auVar1;
  *param_2 = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[1] = auVar1;
  *(undefined1 (*) [32])(param_2[2] + 9) = auVar1;
  return param_2;
}

