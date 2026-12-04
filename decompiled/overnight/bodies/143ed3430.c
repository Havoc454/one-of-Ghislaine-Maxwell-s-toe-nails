/* 143ed3430 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_143ed3430(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14655f1f8;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 5),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 7),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 9),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xb),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xd),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xf),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x11),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x13),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x15),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x17),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x19),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x1b),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x1d),(char *)0x0,0);
  auVar5 = ZEXT1664(_UNK_146179b50);
  *(undefined1 (*) [16])(param_2 + 0x1f) = _UNK_146179b50;
  *(undefined2 *)(param_2 + 0x21) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x22),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x24),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x26),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x28),(char *)0x0,0);
  auVar2 = vpcmpeqd_avx(auVar5._0_16_,auVar5._0_16_);
  *(undefined1 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)((longlong)param_2 + 0x154) = 0xff7f7f7fff7f7f7f;
  *(undefined1 (*) [16])((longlong)param_2 + 0x15c) = auVar2;
  *(undefined4 *)((longlong)param_2 + 0x16c) = 0xffffffff;
  param_2[0x2e] = 0xff00ff00ffffff00;
  *(undefined4 *)(param_2 + 0x2f) = 0x64ff0000;
  *(undefined1 *)((longlong)param_2 + 0x17c) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x30),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x32),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x34),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0x36) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x37),(char *)0x0,0);
  *(undefined1 *)(param_2 + 0x39) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1cc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1d4) = 0xbf800000bf800000;
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)((longlong)param_2 + 0x1dc) = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1e4) = auVar2 << 0x20;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x3f),(char *)0x0,0);
  param_2[0x41] = 0;
  *(undefined4 *)(param_2 + 0x42) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x43),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x45),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x47),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x49),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0x4b) = 0;
  param_2[0x4c] = 0;
  *(undefined4 *)(param_2 + 0x4d) = 0;
  param_2[0x4e] = 0;
  *(undefined4 *)(param_2 + 0x4f) = 0;
  param_2[0x50] = 0;
  *(undefined4 *)(param_2 + 0x51) = 0;
  param_2[0x52] = 0;
  *(undefined4 *)(param_2 + 0x53) = 0;
  param_2[0x54] = 0;
  *(undefined4 *)(param_2 + 0x55) = 0;
  *(undefined1 *)(param_2 + 0x56) = 0;
  FUN_143ed3730(param_2 + 0x57);
  return param_2;
}

