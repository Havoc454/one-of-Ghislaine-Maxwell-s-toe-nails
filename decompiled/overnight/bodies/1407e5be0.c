/* 1407e5be0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1407e5bf0(undefined8 param_1)

{
  longlong lVar1;
  char cVar2;
  longlong unaff_GS_OFFSET;
  
  cVar2 = FUN_14200e000();
  if (cVar2 == '\0') {
    return;
  }
  FUN_1452151f0(param_1,0x50,0);
  FUN_145215a80();
  FUN_14013a8c0();
  FUN_143297080(param_1,0);
  FUN_1401399d0();
  FUN_14013aae0();
  FUN_143297080(param_1,3);
  FUN_14013a6f0();
  FUN_145005a60();
  FUN_145005030(0x3f);
  FUN_145003ee0(0);
  FUN_145003f00();
  if (((cRam0000000148d7aa90 == '\0') && (cRam0000000148d7aaa1 == '\x01')) &&
     (cRam0000000148d7aaa0 == -1)) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar1 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    if (ZEXT816(0x3fff00003fff) << 0x40 != *(undefined1 (*) [16])(lVar1 + 0x12350)) {
      *(undefined8 *)(lVar1 + 0x12350) = 0;
      *(undefined8 *)(lVar1 + 0x12358) = 0x3fff00003fff;
      *(ulonglong *)(lVar1 + 0x12520) =
           (ulonglong)
           ((uint)(*(undefined1 (*) [16])(lVar1 + 0x12350) !=
                  *(undefined1 (*) [16])(lVar1 + 0x123d0)) << 0x1c) |
           *(ulonglong *)(lVar1 + 0x12520) & 0xffffffffefffffff;
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xa18) = 0;
  FUN_140140590();
  FUN_1401405f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x972) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined4 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 4 + 0x149c3b750) =
       0xffffffff;
  return;
}

