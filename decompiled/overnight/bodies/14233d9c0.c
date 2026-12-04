/* 14233d9c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14233d9c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b6940;
  param_2[1] = &UNK_1461aa7d8;
  param_2[2] = &UNK_1461aa7e8;
  param_2[3] = &UNK_1461aa7f8;
  param_2[4] = &UNK_1461aa808;
  param_2[5] = &UNK_1461aa818;
  param_2[8] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 *)(param_2 + 9) = 0;
  }
  return param_2;
}

