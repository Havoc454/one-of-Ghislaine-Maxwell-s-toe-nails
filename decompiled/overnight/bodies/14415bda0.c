/* 14415bda0 | Ghidra decompilation */

undefined1 (*) [32] FUN_14415bda0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[2] = auVar1;
  param_2[1] = auVar1;
  *param_2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined8 *)(param_2[2] + 0x1e) = 0;
  return param_2;
}

