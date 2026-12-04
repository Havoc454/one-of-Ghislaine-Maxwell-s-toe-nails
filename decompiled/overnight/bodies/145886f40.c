/* 145886f40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145886f40(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 3) = 0x3f80000000000000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)(param_2 + 5) = uVar1;
  param_2[7] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[8] = 0;
  }
  *(undefined2 *)(param_2 + 9) = 0;
  *(undefined1 *)((longlong)param_2 + 0x26) = 0;
  return;
}

