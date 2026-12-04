/* 145b00d00 | Ghidra decompilation */

undefined8 * FUN_145b00d00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14668ff70_145b00d90();
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *param_2 = &UNK_14668ffd0;
  param_2[0xd] = 1;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0xe] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
  *(undefined4 *)(param_2 + 0xf) = 0x3e800000;
  param_2[0x10] = 0;
  param_2[0x11] = 0xffffffff00000000;
  *(undefined1 (*) [16])(param_2 + 0x12) = auVar2 << 0x20;
  *(undefined8 *)((longlong)param_2 + 0x9d) = 0;
  *(undefined4 *)((longlong)param_2 + 0xa5) = 0x1000001;
  return param_2;
}

