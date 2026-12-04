/* 141867ad0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141867ad0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  
  if (param_2 == 0) {
    return;
  }
  auVar6 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x18) = auVar6;
  *(undefined1 (*) [32])(param_2 + 4) = auVar6;
  *(undefined4 *)(param_2 + 0x38) = 0xe4df46d5;
  *(undefined1 (*) [32])(param_2 + 0x3c) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar4 = *(longlong *)(lVar3 + 0x1448);
  if (lVar4 == 0) {
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  auVar5._8_4_ = 0x3dcccccd;
  auVar5._0_8_ = 0x3dcccccd3dcccccd;
  auVar5._12_4_ = 0x3dcccccd;
  *(undefined8 *)(param_2 + 100) = 0x3f800000;
  plVar1 = (longlong *)(lVar3 + 0x1448);
  uVar2 = vmovlps_avx(auVar5);
  *(undefined8 *)(param_2 + 0x6c) = uVar2;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined4 *)(param_2 + 0x74) = 0;
  }
  *(undefined1 (*) [32])(param_2 + 0x78) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined4 *)(param_2 + 0x98) = 0;
  }
  *(undefined1 (*) [32])(param_2 + 0xb4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xa0) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined4 *)(param_2 + 0xd4) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined4 *)(param_2 + 0xd8) = 0;
  }
  *(undefined4 *)(param_2 + 0xdc) = 0;
  return;
}

