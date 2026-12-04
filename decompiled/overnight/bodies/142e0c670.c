/* 142e0c670 | Ghidra decompilation */

undefined1 (*) [32] FUN_142e0c670(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(*param_2 + 10) = auVar1;
  *param_2 = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[1] + 0xc) = auVar1;
  param_2[2] = auVar1;
  return param_2;
}

