/* 143048ea0 | Ghidra decompilation */

undefined8 * FUN_143048ea0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  undefined1 auVar3 [64];
  undefined1 auVar4 [16];
  undefined1 auVar5 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar4._8_4_ = 0xbf800000;
  auVar4._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar2 = auVar2 << 0x20;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463bffe0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = auVar2;
  *(undefined1 (*) [16])(param_2 + 9) = auVar2;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0xb] = uVar1;
  *(undefined4 *)(param_2 + 0xc) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined1 (*) [32])((longlong)param_2 + 100) = ZEXT832(0);
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x3f8000003ecccccd;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0xbf8000003ecccccd;
  *(undefined1 (*) [16])(param_2 + 0x15) = auVar2;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0x17] = uVar1;
  param_2[0x18] = 0;
  auVar3 = ZEXT1264(ZEXT812(0)) << 0x20;
  auVar5 = ZEXT1664(auVar4);
  FUN_141509ef0(param_2 + 0x19);
  param_2[0x1d] = 0xbf80000000000000;
  param_2[0x1e] = 0x42b40000c2b40000;
  param_2[0x1f] = 0x42b40000c2b40000;
  param_2[0x20] = 0x4334000000000000;
  *(undefined4 *)(param_2 + 0x21) = 0;
  auVar2 = auVar3._0_16_;
  *(undefined1 (*) [16])(param_2 + 0x22) = auVar2;
  uVar1 = vmovlps_avx(auVar5._0_16_);
  param_2[0x24] = uVar1;
  param_2[0x29] = 0;
  *(undefined4 *)(param_2 + 0x2a) = 0;
  *(undefined1 (*) [16])(param_2 + 0x25) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x134) = auVar2;
  param_2[0x2b] = 0;
  return param_2;
}

