/* 145afa830 | Ghidra decompilation */

undefined8 * FUN_145afa830(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = &UNK_146640410;
  *(undefined4 *)(param_2 + 6) = 0x41c80000;
  *(undefined1 (*) [16])(param_2 + 8) = auVar1 << 0x20;
  param_2[10] = 0xffffffff3dcccccd;
  FUN_141d443a0(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0x16) = 0x5dc;
  FUN_141d443a0(param_2 + 0x18);
  FUN_145afa970(param_2 + 0x22);
  param_2[0x27] = 0x4334000000000000;
  param_2[0x28] = 0x200000003;
  *(undefined2 *)(param_2 + 0x29) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14c) = 0x3e3851ec3e4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x154) = 0x3e3851ec;
  *(undefined2 *)(param_2 + 0x2b) = 0x100;
  *(undefined4 *)((longlong)param_2 + 0x15c) = 0;
  param_2[0x2c] = 0x40a00000;
  param_2[0x2d] = 0x3f80000042700000;
  *(undefined4 *)(param_2 + 0x2e) = 100000;
  *(undefined8 *)((longlong)param_2 + 0x174) = 0x47c34f8047c35000;
  *(undefined8 *)((longlong)param_2 + 0x17c) = 0x3e99999a3f800000;
  *(undefined8 *)((longlong)param_2 + 0x184) = 0x3e19999a3f19999a;
  *(undefined8 *)((longlong)param_2 + 0x18c) = 0x3f3333333d4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x194) = 0x41f0000041200000;
  *(undefined1 *)((longlong)param_2 + 0x19c) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0x47c34f80;
  *(undefined2 *)((longlong)param_2 + 0x1a4) = 0;
  *(undefined1 (*) [16])(param_2 + 0x36) = auVar2._0_16_;
  *(undefined2 *)(param_2 + 0x38) = 0;
  return param_2;
}

