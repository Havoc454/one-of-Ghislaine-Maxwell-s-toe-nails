/* 145e9c340 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145e9c340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14671eba0;
  FUN_1414927b0(param_2 + 2);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[0x56] = 0;
  }
  param_2[0x57] = 0;
  *(undefined4 *)(param_2 + 0x58) = 0x3f800000;
  FUN_145741480(param_2 + 0x59);
  param_2[0x5b] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x5d) = 0xffffffff;
  param_2[0x61] = 0;
  *(undefined4 *)(param_2 + 0x62) = 0;
  param_2[0x5e] = 0;
  param_2[0x5f] = 0;
  *(undefined1 *)(param_2 + 0x60) = 0;
  param_2[99] = &UNK_146720420;
  *(undefined4 *)(param_2 + 100) = 0;
  param_2[0x65] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x66) = 0;
  param_2[0x67] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x68) = 0;
  param_2[0x69] = 0;
  param_2[0x6a] = 0;
  return param_2;
}

