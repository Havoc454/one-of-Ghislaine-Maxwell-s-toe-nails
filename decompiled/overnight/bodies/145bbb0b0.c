/* 145bbb0b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145bbb0b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146691ab0;
  param_2[7] = 0xffffffff00000002;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  *(undefined4 *)((longlong)param_2 + 0x44) = 0xbf800000;
  param_2[9] = &UNK_146720420;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0xf] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_2[0x11] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x12) = 0;
  param_2[0x13] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  param_2[0x16] = &UNK_14671d6d0;
  *(undefined1 (*) [16])(param_2 + 0x17) = ZEXT816(0);
  param_2[0x19] = 0;
  return param_2;
}

