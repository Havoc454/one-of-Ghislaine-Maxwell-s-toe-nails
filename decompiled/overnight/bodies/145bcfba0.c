/* 145bcfba0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145bcfba0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = &UNK_146559520;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 1;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3d4ccccd00000000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x408000003f000000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x404000003e4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3f4000003e99999a;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f733333;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3f99999a00000000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3e800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3f0000003ecccccd;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x3f6666663f59999a;
  *(undefined8 *)((longlong)param_2 + 100) = 0x3c23d70a00000000;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x3f7333333f4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3f99999a3fe00000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3f400000;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x3e19999a3e4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x3f8000003eb33333;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x3f80000042c80000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xa4) = uVar1;
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0;
  *(undefined2 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0xbf800000;
  param_2[0x1c] = 0;
  *(undefined4 *)(param_2 + 0x1d) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x1e) = 0;
  }
  return;
}

