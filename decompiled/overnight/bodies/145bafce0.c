/* 145bafce0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145bafce0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14668da30;
  InitObject_VTable_14670d500_14580bac0();
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[5] = &UNK_146720420;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  param_2[10] = &UNK_14671d6d0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0xf] = 0xbf80000000000000;
  param_2[0x10] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [32])(param_2 + 0x11) = ZEXT832(0);
  }
  *(undefined4 *)(param_2 + 0x15) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0xac) = 0;
  return param_2;
}

