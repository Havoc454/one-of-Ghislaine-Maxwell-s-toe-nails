/* 145b69eb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b69eb0(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14671fa50;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = &UNK_146720420;
  *(undefined4 *)(param_2 + 3) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  param_2[0x11] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar1;
  *(undefined1 (*) [32])(param_2 + 9) = auVar1;
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

