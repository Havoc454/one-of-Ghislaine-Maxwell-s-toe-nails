/* 144c9b410 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_144c9b410(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [16];
  undefined1 (*pauVar2) [16];
  longlong unaff_GS_OFFSET;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  pauVar2 = (undefined1 (*) [16])(param_1 + 4);
  *pauVar2 = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994(*(longlong *)(unaff_GS_OFFSET + 0x58),param_2 + 4);
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [32])(param_1 + 6) = ZEXT832(0);
  }
  *(undefined1 (*) [16])(param_1 + 0xc) = ZEXT816(0);
  FUN_145270a40(pauVar2,param_2 + 4);
  return pauVar2;
}

