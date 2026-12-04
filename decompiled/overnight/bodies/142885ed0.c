/* 142885ed0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_142885ed0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong in_RAX;
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 == 0) {
    *(undefined2 *)(param_2 + 0x28) = 0;
  }
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined1 (*) [16])(param_2 + 0x8c) = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined8 *)(param_2 + 0xa0) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined2 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 0x2c) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined1 (*) [16])(param_2 + 0x44) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x54) = 0;
  if (*(longlong *)(param_2 + 0x58) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  if (*(longlong *)(param_2 + 0x68) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  if (*(longlong *)(param_2 + 0x78) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined1 (*) [16])(param_2 + 0x88) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x98) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined2 *)(param_2 + 0xac) = 0xffff;
  return param_2;
}

