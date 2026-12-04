/* 145b30740 | Ghidra decompilation */

void FUN_145b30740(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638b3c0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *(undefined4 *)(param_2 + 6) = 0;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)((longlong)param_2 + 0x34) = uVar1;
  uVar2 = auVar3._4_8_ ^ 0xbf800000bf800000;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  auVar5 = ZEXT832(uVar2) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x3c) = auVar5;
  *(undefined1 (*) [32])(param_2 + 0xe) = auVar5;
  *(undefined1 (*) [32])((longlong)param_2 + 0x7c) = ZEXT832(uVar2) << 0x20;
  *(undefined1 *)(param_2 + 0x16) = 1;
  return;
}

