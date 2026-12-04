/* 1448d1080 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1448d1080(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *param_2 = 0;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 1) = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 5) = uVar1;
  *(undefined1 (*) [16])(param_2 + 8) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  param_2[0x12] = 0xffffffff;
  return param_2;
}

