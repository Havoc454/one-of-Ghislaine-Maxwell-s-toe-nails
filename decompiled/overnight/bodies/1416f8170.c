/* 1416f8170 | Ghidra decompilation */

longlong FUN_1416f8170(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140438820();
  FUN_140438820(param_2 + 0x10);
  FUN_1416f81f0(param_2 + 0x20);
  FUN_1416f81f0(param_2 + 0x38);
  FUN_140438820(param_2 + 0x50);
  FUN_140438820(param_2 + 0x60);
  FUN_1416f8210(param_2 + 0x70);
  auVar2._8_4_ = 0x42c80000;
  auVar2._0_8_ = 0x42c8000042c80000;
  auVar2._12_4_ = 0x42c80000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x7c) = uVar1;
  *(undefined8 *)(param_2 + 0x84) = 0x9e;
  return param_2;
}

