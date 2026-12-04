/* 1430eeef0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430eeef0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463ccb30;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 3) = 0;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0xffffffff;
  param_2[4] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT416(0);
  param_2[7] = 0x3f59999a3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[10] = uVar1;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 0x5c) = 0x101;
  return;
}

