/* 1448d3b50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1448d3b50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined8 *in_RAX;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [12];
  undefined1 auVar6 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668cff0;
  param_2[0x13] = 0;
  param_2[0x14] = 0xbf8000003f800000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  param_2[0x15] = uVar1;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar4 = *(longlong *)(lVar2 + 0x1448);
  if (lVar4 == 0) {
    *(undefined4 *)(param_2 + 0x16) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *(longlong *)(lVar2 + 0x1448);
  }
  if (lVar4 == 0) {
    *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  }
  param_2[0x17] = 0;
  param_2[0x18] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x19) = 0;
  param_2[0x1a] = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0;
  *(undefined8 *)((longlong)param_2 + 0xdc) = 0xbf8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0xe4) = 0xbf800000bf800000;
  auVar5._8_4_ = 0x43340000;
  auVar5._0_8_ = 0x4334000043340000;
  auVar6._12_4_ = 0x43340000;
  auVar6._0_12_ = auVar5;
  *(undefined8 *)((longlong)param_2 + 0xec) = 2;
  *(undefined4 *)((longlong)param_2 + 0xf4) = 0;
  uVar1 = vmovlps_avx(auVar6);
  param_2[0x1f] = uVar1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar5._4_8_ ^ 0x4334000043340000;
  *(undefined1 *)(param_2 + 0x20) = 1;
  param_2[0x23] = 0;
  *(undefined1 (*) [16])(param_2 + 0x21) = auVar3 << 0x20;
  *(undefined4 *)(param_2 + 7) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0xbf800000;
  *(undefined4 *)(param_2 + 8) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0xbf800000;
  *(undefined4 *)(param_2 + 9) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0xbf800000;
  *(undefined4 *)(param_2 + 10) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xb) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xc) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 100) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xd) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xe) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xf) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x10) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x11) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x12) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0xbf800000;
  return param_2;
}

