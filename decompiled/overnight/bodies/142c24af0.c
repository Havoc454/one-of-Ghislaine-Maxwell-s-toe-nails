/* 142c24af0 | Ghidra decompilation */

void FUN_142c24af0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3 = ZEXT816(0);
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146347320;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar3;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = auVar3;
  *(undefined1 (*) [16])((longlong)param_2 + 0x7c) = auVar3;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar3;
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar3._0_12_ = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)((longlong)param_2 + 0xa4) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0;
  *(undefined1 *)(param_2 + 0x16) = 0xff;
  *(undefined1 (*) [32])(param_2 + 0x17) = ZEXT832(auVar2._4_8_ ^ 0xbf800000bf800000) << 0x20;
  return;
}

