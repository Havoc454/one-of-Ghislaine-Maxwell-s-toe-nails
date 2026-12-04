/* 140aeb4c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_140aeb4c0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_1 = &UNK_1466d1d50;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined2 *)(param_1 + 1) = 0;
  }
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 5,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 0xd,param_2);
  return param_1;
}

