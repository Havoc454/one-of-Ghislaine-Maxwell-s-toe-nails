/* 144caf570 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_144caf570(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145b05a20();
  *param_2 = &UNK_14671f6a0;
  param_2[7] = 0;
  param_2[8] = &UNK_146720420;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [32])((longlong)param_2 + 0x54) = ZEXT832(0);
  }
  return param_2;
}

