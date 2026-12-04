/* 140d299f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140d29a00(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  undefined *puStack_30;
  
  FUN_140369a80(param_1,0x1c,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar2 + 0x12a8);
  FUN_140369a50(*plVar1,0x36);
  FUN_145215a80();
  uVar4 = (ulonglong)iRam0000000148527a90;
  FUN_140205be0();
  FUN_140369b20(param_1 + 0x7b0,*(undefined4 *)(param_1 + 8),0);
  uVar3 = *(undefined8 *)((uVar4 ^ 1) * 0x3360 + 0x1484e2b78);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  puStack_30 = (undefined *)0x0;
  FUN_1450a5da0(*plVar1,0,&puStack_30,uVar3,0,1,0,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
    *(undefined1 *)(*plVar1 + 0x1237c) = 0;
  }
  FUN_145003f00();
  FUN_140d29b50(*(undefined1 *)(param_1 + 0x4a0a));
  puStack_30 = &UNK_145004169;
  FUN_1401405f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    puStack_30 = &UNK_1450041ab;
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x972) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    puStack_30 = &UNK_1450041fb;
    FUN_1455db994();
  }
  *(undefined4 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 4 + 0x149c3b750) =
       0xffffffff;
  return;
}

