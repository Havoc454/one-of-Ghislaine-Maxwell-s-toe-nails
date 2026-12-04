/* 145e9c300 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145e9c300(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14671f3f0_14586c3c0();
  *param_2 = &UNK_14671ee90;
  param_2[0xc] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0xd) = 0;
  }
  *(undefined1 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 (*) [16])(param_2 + 0xf) = ZEXT816(0);
  return param_2;
}

