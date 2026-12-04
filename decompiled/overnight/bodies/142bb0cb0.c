/* 142bb0cb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142bb0cb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  longlong unaff_GS_OFFSET;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  }
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  auVar5._8_4_ = 0x3e4ccccd;
  auVar5._0_8_ = 0x3e4ccccd3e4ccccd;
  auVar5._12_4_ = 0x3e4ccccd;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = auVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x3f8000003f800000;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 6) = 1;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 9) = 1;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2 << 0x20;
  uVar1 = vmovlps_avx(auVar5);
  param_2[0xe] = uVar1;
  return;
}

