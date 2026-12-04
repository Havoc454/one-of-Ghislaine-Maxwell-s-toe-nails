/* 143e32450 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e32450(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong unaff_GS_OFFSET;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar7._8_4_ = 0x3f800000;
  auVar7._0_8_ = 0x3f8000003f800000;
  auVar7._12_4_ = 0x3f800000;
  *param_2 = 0x3f80000000000000;
  param_2[1] = 0;
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  param_2[2] = uVar1;
  uVar2 = auVar3._4_8_ ^ 0xbf800000bf800000;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar2;
  auVar5 = auVar5 << 0x20;
  *(undefined1 (*) [16])(param_2 + 3) = auVar5;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = auVar5;
  *(undefined1 *)(param_2 + 8) = 1;
  *(undefined1 (*) [16])(param_2 + 9) = auVar5;
  *(undefined1 *)(param_2 + 0xb) = 1;
  auVar6 = ZEXT832(uVar2 & 0xffffffff) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x5c) = auVar6;
  *(undefined1 (*) [32])((longlong)param_2 + 0x74) = auVar6;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0xc1200000;
  *(undefined1 *)(param_2 + 0x13) = 0;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0x400000003f800000;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x3cf5c28f00000000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3f80000000000000;
  uVar1 = vmovlps_avx(auVar7);
  *(undefined8 *)((longlong)param_2 + 0xcc) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0xd4) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x1b) = 0;
  }
  *(undefined1 (*) [16])(param_2 + 0x1c) = ZEXT816(0);
  return;
}

