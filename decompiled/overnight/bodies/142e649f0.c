/* 142e649f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e649f0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  longlong unaff_GS_OFFSET;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar2 = ZEXT816(0);
  *param_2 = auVar2;
  *(undefined4 *)param_2[1] = 0xffffffff;
  *(undefined1 (*) [16])(param_2[1] + 4) = auVar2;
  *(undefined2 *)(param_2[2] + 4) = 1;
  *(undefined1 (*) [16])(param_2[2] + 8) = auVar2;
  param_2[4] = auVar2;
  *(undefined8 *)param_2[5] = 0;
  *(undefined8 *)(param_2[5] + 8) = 0xbf8000003f800000;
  *(undefined8 *)param_2[6] = 0xbf800000bf800000;
  *(undefined8 *)(param_2[6] + 8) = 0xbf800000;
  *(undefined8 *)param_2[7] = 0xbf800000bf800000;
  *(undefined8 *)(param_2[7] + 8) = 0xbf800000;
  *(undefined8 *)param_2[8] = 0xbf800000bf800000;
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *(undefined8 *)(param_2[8] + 8) = 0xffffffff00000000;
  *(undefined4 *)param_2[9] = 0x1010001;
  *(undefined2 *)(param_2[9] + 4) = 0;
  param_2[9][6] = 0;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2[9] + 8) = uVar1;
  *(undefined4 *)param_2[10] = 0xbf800000;
  auVar5 = ZEXT832(auVar3._4_8_ ^ 0xbf800000bf800000) << 0x20;
  *(undefined1 (*) [32])(param_2[10] + 4) = auVar5;
  *(undefined1 (*) [32])(param_2[0xb] + 0xc) = auVar5;
  *(undefined8 *)(param_2[0xd] + 0xc) = 0xffffff;
  *(undefined2 *)(param_2[0xe] + 4) = 0;
  *(undefined4 *)(param_2[0xe] + 8) = 0xffffffff;
  *(undefined8 *)(param_2[0xe] + 0xc) = 0x3f80000000000000;
  *(undefined4 *)(param_2[0xf] + 4) = 0xffffffff;
  *(undefined1 (*) [16])(param_2[0xf] + 8) = auVar2;
  *(undefined8 *)(param_2[0x10] + 8) = 0;
  *(undefined8 *)param_2[0x11] = 0x3f800000bf800000;
  *(undefined8 *)(param_2[0x11] + 8) = 0x3d4ccccdbf800000;
  *(undefined8 *)param_2[0x12] = 0xbf80000040200000;
  *(undefined1 (*) [16])(param_2[0x12] + 8) = auVar2;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [16])(param_2[0x13] + 8) = ZEXT816(0);
  }
  *(undefined1 (*) [16])(param_2[0x14] + 8) = ZEXT816(0);
  return;
}

