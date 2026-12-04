/* 145e7dcf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145e7dcf0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [16];
  undefined1 auVar6 [64];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_1466911e0;
  FUN_1406ed810(param_2 + 7);
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar4 = *plVar3;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  plVar1 = (longlong *)(lVar4 + 0x1448);
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *plVar1;
  if (lVar4 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  }
  auVar5._8_4_ = 0x3f800000;
  auVar5._0_8_ = 0x3f8000003f800000;
  auVar5._12_4_ = 0x3f800000;
  auVar6 = ZEXT1664(auVar5);
  auVar7._8_4_ = 0x3e4ccccd;
  auVar7._0_8_ = 0x3e4ccccd3e4ccccd;
  auVar7._12_4_ = 0x3e4ccccd;
  auVar8 = ZEXT1664(auVar7);
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x7c) = auVar5;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 0x12) = 1;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  *(undefined1 *)(param_2 + 0x15) = 1;
  *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
  uVar2 = vmovlps_avx(auVar7);
  param_2[0x1a] = uVar2;
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined4 *)((longlong)param_2 + 0xe4) = 0;
  }
  param_2[0x1d] = 0;
  *(undefined4 *)(param_2 + 0x1e) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xf4) = auVar6._0_16_;
  param_2[0x22] = 0;
  *(undefined4 *)(param_2 + 0x23) = 0;
  *(undefined1 *)(param_2 + 0x21) = 1;
  param_2[0x25] = 0;
  *(undefined4 *)(param_2 + 0x26) = 0;
  *(undefined1 *)(param_2 + 0x24) = 1;
  *(undefined1 (*) [16])(param_2 + 0x27) = ZEXT816(0);
  uVar2 = vmovlps_avx(auVar8._0_16_);
  param_2[0x29] = uVar2;
  param_2[0x2a] = 0;
  *(undefined4 *)(param_2 + 0x2b) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  auVar7 = auVar8._0_16_;
  auVar5 = auVar6._0_16_;
  if (lVar4 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x15c) = 0;
  }
  param_2[0x2c] = 0;
  *(undefined4 *)(param_2 + 0x2d) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x16c) = auVar5;
  param_2[0x31] = 0;
  *(undefined4 *)(param_2 + 0x32) = 0;
  *(undefined1 *)(param_2 + 0x30) = 1;
  param_2[0x34] = 0;
  *(undefined4 *)(param_2 + 0x35) = 0;
  *(undefined1 *)(param_2 + 0x33) = 1;
  *(undefined1 (*) [16])(param_2 + 0x36) = ZEXT816(0);
  uVar2 = vmovlps_avx(auVar7);
  param_2[0x38] = uVar2;
  param_2[0x39] = 0;
  *(undefined4 *)(param_2 + 0x3a) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    auVar7 = auVar8._0_16_;
    auVar5 = auVar6._0_16_;
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x1d4) = 0;
  }
  param_2[0x3b] = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1e4) = auVar5;
  param_2[0x40] = 0;
  *(undefined4 *)(param_2 + 0x41) = 0;
  *(undefined1 *)(param_2 + 0x3f) = 1;
  param_2[0x43] = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined1 *)(param_2 + 0x42) = 1;
  *(undefined1 (*) [16])(param_2 + 0x45) = ZEXT816(0);
  uVar2 = vmovlps_avx(auVar7);
  param_2[0x47] = uVar2;
  param_2[0x48] = 0;
  *(undefined1 *)(param_2 + 0x49) = 1;
  return param_2;
}

