/* 144397900 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144397900(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465ec940;
  param_2[1] = 0;
  param_2[3] = 0x4248000000000000;
  param_2[4] = 0xbf800000bf800000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [16])((longlong)param_2 + 0x34) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  }
  auVar1 = ZEXT816(0);
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [16])(param_2 + 0xb) = auVar1;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar1;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x41a00000bf800000;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x40000000;
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar1;
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = auVar1;
  return;
}

