/* 142e57060 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e57060(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)(param_2[1] + 4) = uVar1;
  param_2[2] = ZEXT816(0);
  *(undefined8 *)param_2[3] = 0xffffffff;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2[3] + 8) = 0;
  }
  return;
}

