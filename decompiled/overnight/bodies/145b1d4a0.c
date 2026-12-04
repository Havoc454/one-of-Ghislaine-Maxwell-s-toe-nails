/* 145b1d4a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145b1d4a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465596e0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0x3c23d70a3f800000;
  param_2[4] = 0x3f8000003dcccccd;
  param_2[5] = 0x3ecccccd3dcccccd;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3e4ccccd;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3e99999a3dcccccd;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x4000000040000000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x41f00000;
  FUN_145b1d580(param_2 + 10);
  FUN_145b1d5b0(param_2 + 0xe);
  FUN_14086c960(param_2 + 0x1a);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x23) = 0;
  }
  return param_2;
}

