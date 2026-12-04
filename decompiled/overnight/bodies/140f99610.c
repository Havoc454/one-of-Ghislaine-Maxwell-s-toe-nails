/* 140f99610 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_140f99610(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_1 = &UNK_1463069d0;
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 1,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 9,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0x11,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0x19,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0x21,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0x29,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0x31,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0x39,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0x41,param_2);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_1 + 0x264) = 0;
  }
  return param_1;
}

