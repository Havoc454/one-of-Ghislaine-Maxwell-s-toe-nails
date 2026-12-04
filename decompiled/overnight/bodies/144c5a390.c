/* 144c5a390 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_144c5a390(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 (*in_RAX) [16];
  undefined1 (*pauVar1) [16];
  longlong unaff_GS_OFFSET;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_1 = *param_2;
  pauVar1 = (undefined1 (*) [16])(param_1 + 2);
  *pauVar1 = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994(*(longlong *)(unaff_GS_OFFSET + 0x58),param_2 + 2);
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [32])(param_1 + 4) = ZEXT832(0);
  }
  *(undefined1 (*) [16])(param_1 + 10) = ZEXT816(0);
  FUN_145270a40(pauVar1,param_2 + 2);
  return pauVar1;
}

