/* 142927e40 | Ghidra decompilation */

undefined1 (*) [32] FUN_142927e40(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[1] + 0x10) = auVar1;
  param_2[1] = auVar1;
  *param_2 = ZEXT1232(ZEXT812(0)) << 0x20;
  FUN_1459e7310(param_2[2] + 0x10);
  return param_2;
}

