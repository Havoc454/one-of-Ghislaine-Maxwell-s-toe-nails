/* 142653140 | Ghidra decompilation */

undefined1 (*) [32] FUN_142653140(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[2] + 0x10) = auVar1;
  param_2[2] = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[1] = auVar1;
  *param_2 = auVar1;
  FUN_1451e87f0(param_2[3] + 0x10);
  *(undefined8 *)(param_2[4] + 0x10) = 0;
  *(undefined8 *)param_2[4] = 0;
  *(undefined8 *)(param_2[4] + 8) = 0;
  FUN_142652d90(param_2);
  return param_2;
}

