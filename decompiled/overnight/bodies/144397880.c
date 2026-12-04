/* 144397880 | Ghidra decompilation */

undefined8 * FUN_144397880(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141223310();
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *param_2 = &UNK_1465ec970;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0x1a] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
  *(undefined1 (*) [16])(param_2 + 0x1c) = auVar2 << 0x20;
  *(undefined1 (*) [16])((longlong)param_2 + 0xec) = auVar2 << 0x20;
  *(undefined8 *)((longlong)param_2 + 0xfc) = 1;
  *(undefined8 *)((longlong)param_2 + 0x104) = 0x3f000000;
  *(undefined2 *)(param_2 + 0x24) = 0;
  *(undefined8 *)((longlong)param_2 + 0x124) = 0;
  *(undefined4 *)((longlong)param_2 + 300) = 0;
  *(undefined4 *)(param_2 + 0x2e) = 0;
  *(undefined8 *)((longlong)param_2 + 0x154) = 0;
  *(undefined1 (*) [32])((longlong)param_2 + 0x134) = ZEXT832(0);
  return param_2;
}

