/* 144cadd70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_144cadd70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1467201e8_144caddf0();
  *param_2 = &UNK_146720858;
  *(undefined4 *)(param_2 + 3) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  }
  return param_2;
}

