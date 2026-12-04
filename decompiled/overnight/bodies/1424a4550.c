/* 1424a4550 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1424a4550(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461f5cb0_141371020();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_1461f5ce0;
  param_2[0x3d] = 0;
  *(undefined4 *)(param_2 + 0x3e) = 0;
  *(undefined1 (*) [32])(param_2 + 0x3f) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x43) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x47) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x4b) = ZEXT1632(auVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x4f) = 0;
  }
  FUN_1409f4410(param_2 + 0x50);
  return param_2;
}

