/* 140c4b6c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140c4b6d0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  
  FUN_1452151f0(param_1,0x43,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar1 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *plVar1;
  JumpTo_1404d5880_1452d22e0(*(undefined8 *)(lVar2 + 0x12a8),0);
  if (*(char *)(plVar1[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar3 = *(uint *)(lVar4 + 0x12d8);
  if ((uVar3 & 6) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      uVar3 = *(uint *)(lVar4 + 0x12d8);
    }
    lVar4 = 0x58;
    if ((uVar3 & 0x20) == 0) goto code_r0x000140c4b77d;
  }
  lVar4 = 0x5c;
code_r0x000140c4b77d:
  if (*(char *)((longlong)*(int *)(lVar4 + 0x14a210cb8) + 0x14a94e171) == '\x01') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    FUN_145003ee0(param_1 + 0x2bc0 +
                  (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 0x730);
  }
  FUN_140139790(*(undefined4 *)(param_1 + 0xc));
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*(undefined8 *)(lVar2 + 0x12a8));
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
    lVar2 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    if (ZEXT816(0x3fff00003fff) << 0x40 != *(undefined1 (*) [16])(lVar2 + 0x12350)) {
      *(undefined8 *)(lVar2 + 0x12350) = 0;
      *(undefined8 *)(lVar2 + 0x12358) = 0x3fff00003fff;
      *(ulonglong *)(lVar2 + 0x12520) =
           (ulonglong)
           ((uint)(*(undefined1 (*) [16])(lVar2 + 0x12350) !=
                  *(undefined1 (*) [16])(lVar2 + 0x123d0)) << 0x1c) |
           *(ulonglong *)(lVar2 + 0x12520) & 0xffffffffefffffff;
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

