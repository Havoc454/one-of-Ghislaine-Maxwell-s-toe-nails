/* 142c20dc0 | Ghidra decompilation */

undefined8 * FUN_142c20dc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419c2d90();
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = &UNK_146347fd0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0xffffffffbf800000;
  *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xe4) = uVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0xec) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0xfc) = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x20] = uVar1;
  *(undefined4 *)(param_2 + 0x21) = 0;
  return param_2;
}

