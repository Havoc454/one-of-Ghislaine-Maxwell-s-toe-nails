/* 14256f6b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_14256f6b0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = 0xffffffff;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined8 *)(param_2 + 8) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 10) = 0x42b4000000000000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0xc) = uVar1;
  param_2[0xe] = 0x3e800000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[0xf] = 0;
  }
  param_2[0x10] = 0;
  *(undefined1 *)(param_2 + 0x11) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0xffffffff3f800000;
  return param_2;
}

