/* 143e2f6c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_143e2f6c0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14086c960();
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x6c) = 0x3f80000041200000;
  *(undefined8 *)(param_2 + 0x74) = 0x3f800000bf800000;
  *(undefined8 *)(param_2 + 0x7c) = 0x101010000000bb8;
  *(undefined1 *)(param_2 + 0x84) = 0;
  *(undefined8 *)(param_2 + 0x88) = 0x4396000000000000;
  *(undefined4 *)(param_2 + 0x90) = 1;
  *(undefined8 *)(param_2 + 0x94) = 0x40a000003f800000;
  *(undefined8 *)(param_2 + 0x9c) = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 0xa4) = 0xbf800000;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0xb8) = 0;
  }
  return param_2;
}

