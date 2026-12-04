/* 1409ad240 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1409ad250(undefined8 param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong unaff_GS_OFFSET;
  
  if (cRam00000001487ba1a1 != '\x01') {
    return;
  }
  FUN_140369a80(param_1,0x21,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar1 = (undefined8 *)(*plVar2 + 0x12a8);
  FUN_140369a50(*puVar1,0x22);
  FUN_14328c090();
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*puVar1,0x23);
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

