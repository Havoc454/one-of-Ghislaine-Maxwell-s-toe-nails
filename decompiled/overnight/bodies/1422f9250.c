/* 1422f9250 | Ghidra decompilation */

undefined1 (*) [32] FUN_1422f9250(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [12];
  undefined1 (*in_RAX) [32];
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT812(0);
  *(undefined1 (*) [32])(param_2[5] + 0x18) = ZEXT1232(auVar1) << 0x20;
  param_2[5] = ZEXT1232(auVar1) << 0x20;
  auVar2 = ZEXT1232(auVar1) << 0x20;
  param_2[4] = auVar2;
  param_2[3] = auVar2;
  param_2[2] = auVar2;
  param_2[1] = auVar2;
  *param_2 = ZEXT1232(auVar1) << 0x20;
  *(undefined8 *)(param_2[6] + 0x18) = 0xffffffffffffffff;
  *(undefined2 *)param_2[7] = 0;
  return param_2;
}

