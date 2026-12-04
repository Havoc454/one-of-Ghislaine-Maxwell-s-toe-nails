/* 142b786e0 | Ghidra decompilation */

undefined8 * FUN_142b786e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = 0;
  *(undefined8 *)((longlong)param_2 + 5) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[0xb] = 0;
  *(undefined1 (*) [16])(param_2 + 8) = auVar2 << 0x20;
  *(undefined1 *)(param_2 + 10) = 0;
  auVar3 = ZEXT1264(ZEXT812(0)) << 0x20;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xc),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined2 *)((longlong)param_2 + 0x74) = 0;
  param_2[0xf] = 0xffffffff;
  *(undefined2 *)(param_2 + 0x10) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3dcccccd),0));
  *(undefined8 *)((longlong)param_2 + 0x84) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x3dcccccd;
  *(undefined1 (*) [16])(param_2 + 0x12) = auVar3._0_16_;
  *(undefined4 *)(param_2 + 0x14) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f666666),0));
  *(undefined8 *)((longlong)param_2 + 0xa4) = uVar1;
  *(undefined1 *)((longlong)param_2 + 0xac) = 0;
  *(undefined4 *)(param_2 + 0x16) = 0x3f800000;
  return param_2;
}

