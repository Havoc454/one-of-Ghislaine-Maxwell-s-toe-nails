/* 145a8c0f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145a8c0f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146690ec0_141917f50();
  *param_2 = &UNK_146690190;
  FUN_145a8c1c0(param_2 + 0x27);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x2b) = 0;
  }
  auVar2._8_4_ = 0x40000000;
  auVar2._0_8_ = 0x4000000040000000;
  auVar2._12_4_ = 0x40000000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x15c) = uVar1;
  param_2[0x2d] = 0;
  *(undefined4 *)(param_2 + 0x2e) = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0xbf8000003dcccccd;
  *(undefined1 (*) [16])(param_2 + 0x31) = ZEXT816(0);
  return param_2;
}

