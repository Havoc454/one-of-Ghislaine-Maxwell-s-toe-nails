/* 14329c020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14329c030(longlong param_1)

{
  longlong unaff_GS_OFFSET;
  undefined1 uStack_9;
  
  FUN_1425e8230(&uStack_9);
  FUN_140369a80(param_1,0x2b,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8),0x3d);
  if ((*(byte *)(param_1 + 0x9940) & 2) != 0) {
    FUN_145059a00(*(undefined4 *)(param_1 + 0x9950),1,*(undefined4 *)(param_1 + 0x9954));
  }
  FUN_1425e6c90();
  FUN_144fc6c00();
  FUN_144ed7e40(4);
  FUN_1425ee930();
  FUN_14329c100(param_1);
  FUN_1425e7060();
  if ((*(byte *)(param_1 + 0x9940) & 2) != 0) {
    FUN_1450599f0();
  }
  FUN_145004160();
  FUN_1425e8330(uStack_9);
  return;
}

