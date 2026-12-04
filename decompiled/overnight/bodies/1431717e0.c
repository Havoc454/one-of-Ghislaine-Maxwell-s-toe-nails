/* 1431717e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1431717e0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *in_RAX;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar5._8_4_ = 0x3e000000;
  auVar5._0_8_ = 0x3e0000003e000000;
  auVar5._12_4_ = 0x3e000000;
  *param_2 = &UNK_1463d0c70;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  uVar2 = vmovlps_avx(auVar5);
  *(undefined8 *)((longlong)param_2 + 0x14) = uVar2;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar4 = *(longlong *)(lVar3 + 0x1448);
  if (lVar4 == 0) {
    *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  }
  plVar1 = (longlong *)(lVar3 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  }
  return param_2;
}

