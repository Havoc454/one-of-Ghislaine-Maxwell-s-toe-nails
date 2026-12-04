/* 14300f6c0 | Ghidra decompilation */

undefined8 * FUN_14300f6c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_141152f10((longlong)param_2 + 0xc);
  FUN_141152f70(param_2 + 7);
  FUN_141152f40(param_2 + 0xe);
  FUN_141152ed0((longlong)param_2 + 0x94);
  FUN_141152ef0(param_2 + 0x14);
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined2 *)((longlong)param_2 + 0xac) = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x16] = uVar1;
  FUN_140e4f9e0(param_2 + 0x17);
  *(undefined2 *)(param_2 + 0x18) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x2ffffffff;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0x2ffffffff;
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0x600000000;
  *(undefined1 (*) [32])(param_2 + 0x1c) = ZEXT832(0);
  return param_2;
}

