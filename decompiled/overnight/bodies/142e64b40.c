/* 142e64b40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e64b40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xbf8000003f800000;
  param_2[2] = 0xbf800000bf800000;
  param_2[3] = 0xbf800000;
  param_2[4] = 0xbf800000bf800000;
  param_2[5] = 0xbf800000;
  param_2[6] = 0xbf800000bf800000;
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar3._0_12_ = auVar2;
  param_2[7] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 8) = 0x1010001;
  *(undefined2 *)((longlong)param_2 + 0x44) = 0;
  *(undefined1 *)((longlong)param_2 + 0x46) = 0;
  uVar1 = vmovlps_avx(auVar3);
  param_2[9] = uVar1;
  *(undefined4 *)(param_2 + 10) = 0xbf800000;
  auVar4 = ZEXT832(auVar2._4_8_ ^ 0xbf800000bf800000) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x54) = auVar4;
  *(undefined1 (*) [32])((longlong)param_2 + 0x6c) = auVar4;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0xffffff;
  *(undefined2 *)((longlong)param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x13) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x3f80000000000000;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0xffffffff;
  param_2[0x17] = 0;
  *(undefined1 (*) [16])(param_2 + 0x15) = ZEXT416(0);
  param_2[0x18] = 0x3f800000bf800000;
  param_2[0x19] = 0x3d4ccccdbf800000;
  param_2[0x1a] = 0xbf80000040200000;
  *(undefined1 (*) [16])(param_2 + 0x1b) = ZEXT416(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [16])(param_2 + 0x1d) = ZEXT816(0);
  }
  return;
}

