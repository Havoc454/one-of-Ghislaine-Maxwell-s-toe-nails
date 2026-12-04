/* 14364f690 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14364f690(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14647c010;
  param_2[2] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  }
  *(undefined1 *)(param_2 + 7) = 1;
  return param_2;
}

