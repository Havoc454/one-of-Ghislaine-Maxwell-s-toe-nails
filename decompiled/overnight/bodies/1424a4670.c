/* 1424a4670 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1424a4670(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1461f5cb0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0xbf8000003f000000;
  param_2[4] = 0x3f000000bf800000;
  *(undefined4 *)(param_2 + 5) = 0xbf800000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar4 = *(longlong *)(lVar3 + 0x1448);
  if (lVar4 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  }
  param_2[6] = 0;
  plVar1 = (longlong *)(lVar3 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    param_2[7] = 0;
    *(undefined4 *)(param_2 + 8) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x44) = 0;
  }
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT832(0);
  FUN_1409f4410(param_2 + 0xd);
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  FUN_1409f4410(param_2 + 0x13);
  param_2[0x15] = 0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  FUN_1409f4410(param_2 + 0x19);
  FUN_1409f4410(param_2 + 0x1b);
  FUN_1409f4410(param_2 + 0x1d);
  FUN_1409f4410(param_2 + 0x1f);
  FUN_1409f4410(param_2 + 0x21);
  FUN_1409f4410(param_2 + 0x23);
  FUN_1409f4410(param_2 + 0x25);
  auVar5._8_4_ = 0xbf800000;
  auVar5._0_8_ = 0xbf800000bf800000;
  auVar5._12_4_ = 0xbf800000;
  param_2[0x27] = 1;
  *(undefined4 *)(param_2 + 0x28) = 0;
  param_2[0x29] = 0;
  *(undefined4 *)(param_2 + 0x2a) = 0;
  param_2[0x2e] = 0;
  *(undefined4 *)(param_2 + 0x2f) = 0;
  *(undefined4 *)(param_2 + 0x2d) = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0xbf800000;
  param_2[0x34] = 0xbf8000003f800000;
  uVar2 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[0x35] = uVar2;
  *(undefined4 *)(param_2 + 0x36) = 0;
  uVar2 = vmovlps_avx(auVar5);
  *(undefined8 *)((longlong)param_2 + 0x1b4) = uVar2;
  *(undefined4 *)(param_2 + 0x3a) = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  *(undefined4 *)((longlong)param_2 + 0x1d4) = 0xffffffff;
  param_2[0x3b] = 0;
  param_2[0x3c] = 0xffffffff;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x1104f8bb;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x9b6afc1a;
  return param_2;
}

