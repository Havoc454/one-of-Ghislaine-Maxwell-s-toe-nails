/* 1437600d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437600d0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *(undefined8 *)(param_2[6] + 8) = 0;
  *(undefined4 *)param_2[7] = 0;
  *(undefined8 *)(param_2[7] + 8) = 0;
  *(undefined4 *)param_2[8] = 0;
  *(undefined8 *)(param_2[8] + 8) = 0;
  *(undefined4 *)param_2[9] = 0;
  *(undefined4 *)(param_2[9] + 8) = 0;
  *(undefined8 *)(param_2[0xb] + 8) = 0;
  *(undefined4 *)param_2[0xc] = 0;
  *param_2 = auVar1;
  *(undefined4 *)param_2[1] = 0;
  *(undefined1 (*) [16])(param_2[1] + 8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[4] + 4) = ZEXT832(0);
  param_2[10] = auVar1;
  *(undefined4 *)param_2[0xb] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[0x13] = ZEXT816(0);
    *(undefined1 (*) [16])(param_2[0x12] + 4) = ZEXT816(0);
  }
  *(undefined4 *)(param_2[0x14] + 8) = 0;
  *(undefined8 *)param_2[0x15] = 0;
  *(undefined4 *)(param_2[0x15] + 8) = 0;
  *(undefined8 *)param_2[0x16] = 0;
  *(undefined4 *)(param_2[0x16] + 8) = 0;
  *(undefined8 *)param_2[0x17] = 0;
  *(undefined4 *)(param_2[0x17] + 8) = 0;
  *(undefined8 *)(param_2[0x18] + 8) = 0;
  *(undefined4 *)param_2[0x19] = 0;
  *(undefined8 *)(param_2[0x19] + 8) = 0;
  *(undefined4 *)param_2[0x1a] = 0;
  *(undefined8 *)(param_2[0x1a] + 8) = 0;
  *(undefined4 *)param_2[0x1b] = 0;
  *(undefined8 *)(param_2[0x1b] + 8) = 0;
  *(undefined4 *)param_2[0x1c] = 0;
  *(undefined8 *)(param_2[0x1d] + 8) = 0;
  *(undefined4 *)param_2[0x1e] = 0;
  *(undefined8 *)(param_2[0x1e] + 8) = 0;
  *(undefined8 *)(param_2[0x20] + 8) = 0;
  *(undefined4 *)param_2[0x21] = 0;
  *(undefined8 *)(param_2[0x27] + 8) = 0;
  *(undefined4 *)param_2[0x28] = 0;
  *(undefined8 *)param_2[0x29] = 0;
  *(undefined4 *)(param_2[0x29] + 8) = 0;
  *(undefined4 *)(param_2[0x2d] + 0xc) = 0;
  *(undefined4 *)param_2[0x31] = 0;
  return;
}

