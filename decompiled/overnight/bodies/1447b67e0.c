/* 1447b67e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1447b67e0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined4 uVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  *param_2 = &UNK_14667af70;
  *(undefined4 *)(param_2 + 2) = 0x1ff;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  param_2[4] = 0;
  param_2[5] = 0x3d23d70a00000000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 1;
  *param_2 = &UNK_14667b360;
  FUN_1447b67f0(param_2 + 0x12);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 *)((longlong)param_2 + 0x9c) = 0;
  }
  FUN_1453f5cd0(param_2 + 0x14);
  *(undefined1 *)(param_2 + 2) = 6;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(byte *)((longlong)param_2 + 0x9c) = *(byte *)((longlong)param_2 + 0x9c) | 4;
  auVar1 = vpblendd_avx2((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 8),8);
  *(undefined1 (*) [16])(param_2 + 8) = auVar1;
  auVar1 = vpcmpeqd_avx(auVar1,auVar1);
  param_2[0x14] = 0;
  uVar2 = 0;
  if (auVar1 == (undefined1  [16])0x0) {
    uVar2 = 0x3d23d70a;
  }
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar2;
  *(undefined4 *)(param_2 + 0x13) = 0;
  param_2[0x12] = 0;
  *(undefined1 *)((longlong)param_2 + 0x9f) = 0;
  *(undefined2 *)((longlong)param_2 + 0x9d) = 0;
  return param_2;
}

