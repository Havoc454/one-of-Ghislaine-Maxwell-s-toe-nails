/* 1448cad30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1448cad30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668f4b0;
  param_2[7] = 0;
  param_2[8] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 9) = 0;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  param_2[10] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xb) = 0;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0xc] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
  *(undefined1 (*) [16])(param_2 + 0xd) = auVar2 << 0x20;
  return param_2;
}

