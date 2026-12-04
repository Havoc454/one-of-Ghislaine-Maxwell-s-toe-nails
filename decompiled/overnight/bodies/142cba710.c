/* 142cba710 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cba710(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  longlong unaff_GS_OFFSET;
  undefined1 auVar4 [12];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[1] = 0;
  }
  auVar4._8_4_ = 0xbf800000;
  auVar4._0_8_ = 0xbf800000bf800000;
  auVar5._12_4_ = 0xbf800000;
  auVar5._0_12_ = auVar4;
  param_2[2] = 0;
  param_2[3] = 0xbf80000042c80000;
  param_2[4] = 0x4100000040000000;
  auVar3 = ZEXT816(0);
  param_2[5] = 0xc1000000;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0x12] = 0;
  *(undefined1 (*) [16])(param_2 + 0xb) = auVar3;
  uVar1 = vmovlps_avx(auVar5);
  *(undefined8 *)((longlong)param_2 + 0xac) = uVar1;
  uVar2 = auVar4._4_8_ ^ 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0;
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x2a) = 0;
  param_2[0x30] = 0;
  *(undefined4 *)(param_2 + 0x31) = 0;
  param_2[0x38] = 0;
  *(undefined4 *)(param_2 + 0x39) = 0;
  param_2[0x3a] = 0;
  *(undefined4 *)(param_2 + 0x3b) = 0;
  auVar6 = ZEXT832(uVar2) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x1b) = auVar6;
  *(undefined1 (*) [16])(param_2 + 0x20) = auVar3;
  *(undefined4 *)(param_2 + 0x22) = 0;
  *(undefined1 (*) [16])(param_2 + 0x26) = auVar3;
  param_2[0x28] = 0;
  *(undefined1 (*) [16])(param_2 + 0x2c) = auVar3;
  param_2[0x2e] = 0;
  *(undefined1 (*) [32])(param_2 + 0x32) = auVar6;
  *(undefined1 (*) [32])((longlong)param_2 + 0x19c) = ZEXT832(uVar2) << 0x20;
  *(undefined2 *)((longlong)param_2 + 0x1e1) = 1;
  *(undefined4 *)((longlong)param_2 + 0x1e4) = 0;
  return;
}

