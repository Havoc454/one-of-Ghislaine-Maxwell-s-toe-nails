/* 1426a0c00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1426a0c00(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[0xc] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0x1c) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0x16) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0xe) = ZEXT1232(ZEXT812(0)) << 0x20;
  }
  return param_2;
}

