/* 142dd3830 | Ghidra decompilation */

undefined1 (*) [16] FUN_142dd3830(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 (*in_RAX) [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *param_2 = auVar4;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)param_2[1] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
  *(undefined1 (*) [16])(param_2[1] + 8) = auVar2 << 0x20;
  return param_2;
}

