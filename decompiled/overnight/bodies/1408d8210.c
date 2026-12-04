/* 1408d8210 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1408d8220(longlong param_1)

{
  longlong unaff_GS_OFFSET;
  
  FUN_140369a80(param_1,7,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8),0x12);
  FUN_145003ee0(param_1 + 0x780);
  FUN_1401e9fd0(*(undefined8 *)(param_1 + 0xeb0),*(undefined4 *)(param_1 + 0xebc));
  FUN_145003f30(0,1);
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

