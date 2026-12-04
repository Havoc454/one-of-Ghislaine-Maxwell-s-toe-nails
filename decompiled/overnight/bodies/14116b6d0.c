/* 14116b6d0 | Ghidra decompilation */

undefined4 * FUN_14116b6d0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [64];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  param_2[0x14] = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x1d) = 0;
  param_2[0x1f] = 0;
  *(undefined8 *)(param_2 + 0x22) = 0x3c00000000;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = auVar1;
  *(undefined1 (*) [32])(param_2 + 8) = auVar1;
  param_2[0x2a] = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  param_2[0x36] = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  param_2[0x3a] = 0;
  *(undefined1 *)((longlong)param_2 + 0x111) = 0;
  *(undefined1 (*) [16])(param_2 + 0x24) = auVar2 << 0x20;
  *(undefined8 *)((longlong)param_2 + 0x9e) = 0;
  *(undefined1 (*) [16])(param_2 + 0x2c) = auVar2 << 0x20;
  *(undefined1 *)(param_2 + 0x33) = 0;
  *(undefined8 *)(param_2 + 0x31) = 0;
  *(undefined1 (*) [32])(param_2 + 0x3c) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 *)((longlong)param_2 + 0x112) = 1;
  *(undefined4 *)((longlong)param_2 + 0x113) = 0;
  auVar3 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_1406f8830(param_2 + 0x46);
  FUN_1406f8830(param_2 + 0x48);
  auVar2 = auVar3._0_16_;
  *(undefined1 (*) [16])(param_2 + 0x4a) = auVar2;
  param_2[0x4e] = 0;
  *(undefined1 (*) [16])(param_2 + 0x52) = auVar2;
  *(undefined8 *)(param_2 + 0x56) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0xffffffffffffffff;
  param_2[0x5a] = 0;
  *(undefined2 *)((longlong)param_2 + 0x1a3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1a5) = 0;
  *(undefined1 (*) [16])(param_2 + 0x5c) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x179) = auVar2;
  *(undefined1 (*) [16])(param_2 + 100) = auVar2;
  *(undefined2 *)(param_2 + 0x68) = 0;
  return param_2;
}

