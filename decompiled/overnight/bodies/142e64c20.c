/* 142e64c20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e64c20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar3._0_12_ = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *param_2 = uVar1;
  *(undefined4 *)(param_2 + 1) = 0xbf800000;
  *(undefined1 (*) [32])((longlong)param_2 + 0xc) =
       ZEXT832(auVar2._4_8_ ^ 0xbf800000bf800000) << 0x20;
  *(undefined8 *)((longlong)param_2 + 0x2a) = 0;
  param_2[7] = 0xbf8000003f800000;
  param_2[8] = 0xbf800000bf800000;
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)((longlong)param_2 + 100) = uVar1;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0;
  return;
}

