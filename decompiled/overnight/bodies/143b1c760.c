/* 143b1c760 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b1c760(undefined8 param_1,undefined4 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
  }
  *param_2 = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined8 *)(param_2 + 1) = 0;
  param_2[8] = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 0x12) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x5d) = ZEXT832(0);
  return;
}

