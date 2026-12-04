/* 145dc0d00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145dc0d00(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146559480;
  param_2[1] = 0x3727c5ac3f800000;
  param_2[2] = 0x3f80000000000000;
  param_2[3] = 0x3e4ccccd3f800000;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  *(undefined4 *)(param_2 + 10) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x3c23d70a;
  *(undefined4 *)(param_2 + 0xb) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x3c23d70a;
  *(undefined4 *)(param_2 + 0xc) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3c23d70a;
  *(undefined4 *)(param_2 + 0xd) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3c23d70a;
  *(undefined4 *)(param_2 + 0xe) = 0x3ca3d70a;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0x3ca3d70a;
  *(undefined4 *)(param_2 + 0xf) = 0x3ca3d70a;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x3ca3d70a;
  *(undefined4 *)(param_2 + 0x10) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0x3c23d70a;
  *(undefined4 *)(param_2 + 0x11) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x3c23d70a;
  *(undefined4 *)(param_2 + 0x12) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0x3c23d70a;
  *(undefined4 *)(param_2 + 0x13) = 0x3c23d70a;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x3c23d70a;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xa4) = ZEXT816(0);
  param_2[0x17] = 0x3f0000003e800000;
  param_2[0x18] = 0x40e0000040e00000;
  return;
}

