/* 1426a0d30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1426a0d30(undefined8 param_1,undefined1 (*param_2) [16])

{
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  *(undefined8 *)param_2[5] = 0;
  *(undefined4 *)(param_2[5] + 8) = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  *(undefined4 *)(param_2[4] + 8) = 0;
  *(undefined1 (*) [32])(param_2[2] + 8) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2[9] + 8) = auVar1;
    *(undefined1 (*) [32])(param_2 + 8) = auVar1;
    *(undefined1 (*) [32])(param_2 + 6) = ZEXT1232(ZEXT812(0)) << 0x20;
  }
  *(undefined4 *)(param_2[0x11] + 0xc) = 0;
  *(undefined1 (*) [16])(param_2[0xb] + 8) = ZEXT816(0);
  *(undefined4 *)(param_2[0xc] + 8) = 0;
  *(undefined1 (*) [32])(param_2[0xe] + 0xf) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[0xc] + 0xf) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[0xf] + 9) = ZEXT832(0);
  return;
}

