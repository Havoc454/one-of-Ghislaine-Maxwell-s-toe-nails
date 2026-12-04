/* 1448d2910 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1448d2910(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14668da70;
  *(undefined4 *)(param_2 + 1) = 3;
  param_2[2] = &UNK_146720420;
  *(undefined4 *)(param_2 + 3) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
    param_2[6] = 0;
  }
  param_2[7] = 0xbf80000000000000;
  param_2[8] = 0xffffffff00000000;
  return param_2;
}

