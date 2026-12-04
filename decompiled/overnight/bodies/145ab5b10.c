/* 145ab5b10 | Ghidra decompilation */

undefined8 * FUN_145ab5b10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [16];
  undefined1 auVar4 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar4 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = &UNK_146640400;
  param_2[6] = 0;
  param_2[7] = 0x3dcccccd42480000;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 1;
  *(undefined1 (*) [16])(param_2 + 10) = auVar2 << 0x20;
  *(undefined1 *)(param_2 + 0xc) = 0;
  param_2[0xe] = 0x3f80000000000000;
  param_2[0xf] = 0x3e800000;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined2 *)((longlong)param_2 + 0x84) = 0;
  param_2[0x11] = 0x427000003dcccccd;
  param_2[0x12] = 0x4270000041a00000;
  param_2[0x13] = 0x3dcccccd3f800000;
  FUN_145ab5c60(param_2 + 0x14);
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined1 *)(param_2 + 0x17) = 0;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x7d0000003e8;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3f8000003e570a3d;
  *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
  param_2[0x1a] = 0x47c34f803f800000;
  *(undefined4 *)(param_2 + 0x1b) = 0x3f800000;
  param_2[0x1c] = 0;
  *(undefined1 *)(param_2 + 0x1d) = 0;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)((longlong)param_2 + 0xec) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0xf4) = 0xbf800000;
  FUN_1458a7930(param_2 + 0x1f);
  *(undefined1 (*) [16])(param_2 + 0x23) = auVar4._0_16_;
  FUN_145a1b170(param_2 + 0x25);
  return param_2;
}

