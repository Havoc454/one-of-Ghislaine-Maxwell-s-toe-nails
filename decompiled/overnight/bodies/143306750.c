/* 143306750 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_143306750(undefined8 param_1,longlong *param_2)

{
  longlong *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (longlong *)0x0) {
    return in_RAX;
  }
  *param_2 = (longlong)&UNK_1463f31a0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 1) = 0;
  }
  (**(code **)(*param_2 + 8))(param_2);
  *param_2 = (longlong)&UNK_1463f5060;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_1417b36f0(param_2);
  return param_2;
}

