/* 14256de40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14256de40(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  undefined1 auVar3 [16];
  
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 == 0) {
    *(undefined8 *)(param_2 + 0xc) = 0;
  }
  *(undefined8 *)(param_2 + 0x14) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1c) = 0xffffffff;
  auVar3 = vcvtps2ph_f16c(ZEXT816(0),3);
  *(short *)(param_2 + 0x24) = auVar3._0_2_;
  *(undefined4 *)(param_2 + 0x26) = 0;
  *(undefined2 *)(param_2 + 0x2a) = 0xd01;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  return;
}

