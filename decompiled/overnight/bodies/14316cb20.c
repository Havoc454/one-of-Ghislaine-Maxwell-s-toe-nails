/* 14316cb20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14316cb20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d17b0;
  param_2[1] = &UNK_146720420;
  *(undefined4 *)(param_2 + 2) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  param_2[3] = uVar1;
  *(undefined4 *)(param_2 + 4) = 0x42c80000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  }
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

