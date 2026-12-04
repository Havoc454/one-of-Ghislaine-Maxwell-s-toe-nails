/* 1448c2ed0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1448c2ed0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146691e30;
  *(undefined4 *)(param_2 + 7) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  param_2[8] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 9) = 0xffffffff;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x4c) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0;
  *(undefined1 *)((longlong)param_2 + 0x56) = 0;
  param_2[0xb] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return param_2;
}

