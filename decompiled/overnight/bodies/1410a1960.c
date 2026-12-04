/* 1410a1960 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_1410a1960(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [12];
  undefined1 (*in_RAX) [32];
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT812(0);
  *(undefined8 *)(param_2[8] + 0x18) = 0;
  *(undefined4 *)(param_2[9] + 4) = 0;
  *param_2 = ZEXT1232(auVar1) << 0x20;
  param_2[1] = ZEXT1232(auVar1) << 0x20;
  auVar2 = ZEXT1232(auVar1) << 0x20;
  param_2[2] = auVar2;
  param_2[3] = auVar2;
  param_2[4] = auVar2;
  param_2[5] = auVar2;
  *(undefined1 (*) [16])(param_2[6] + 4) = ZEXT816(0);
  *(undefined8 *)(param_2[6] + 0x14) = 0;
  *(undefined1 (*) [32])(param_2[7] + 4) = ZEXT1232(auVar1) << 0x20;
  *(undefined1 (*) [32])(param_2[7] + 0x14) = ZEXT1232(auVar1) << 0x20;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2[10] + 8) = 0;
  }
  *(undefined4 *)(param_2[10] + 0x10) = 0;
  *(undefined8 *)(param_2[0xb] + 0x18) = 0;
  *(undefined1 (*) [16])(param_2[0xb] + 8) = ZEXT816(0);
  FUN_1410a1a50(param_2);
  return param_2;
}

