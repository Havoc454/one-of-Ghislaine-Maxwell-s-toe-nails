/* 1445ffdc0 | Ghidra decompilation */

undefined8 * FUN_1445ffdc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466477e0;
  param_2[2] = 0;
  FUN_141885ad0(param_2 + 3);
  FUN_145741480(param_2 + 5);
  FUN_141885ad0(param_2 + 7);
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  param_2[10] = 0x4479c0004479c000;
  param_2[0xb] = 0x4120000041200000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[0xc] = uVar1;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x400000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x4334000043340000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3dcccccd42c80000;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x4479c0003ecccccd;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0xbf8000004479c000;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0x3ecccccd3fca3d71;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0xbf8000003e4ccccd;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0x3f80000041200000;
  *(undefined4 *)((longlong)param_2 + 0xbc) = 0;
  FUN_141885ad0(param_2 + 0x18);
  auVar3._8_4_ = 0x41a00000;
  auVar3._0_8_ = 0x41a0000041a00000;
  auVar4._12_4_ = 0x41a00000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0x1a] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x41a0000041a00000;
  *(undefined4 *)(param_2 + 0x1b) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0xdc) = 0;
  *(undefined8 *)((longlong)param_2 + 0xe3) = 0;
  param_2[0x1e] = &UNK_14671a010;
  param_2[0x1f] = 0;
  param_2[0x20] = &UNK_14671a010;
  *(undefined1 (*) [16])(param_2 + 0x21) = auVar2 << 0x20;
  FUN_1445ffef0(param_2 + 0x23);
  FUN_1445ffef0(param_2 + 0x31);
  return param_2;
}

