/* 143618d30 | Ghidra decompilation */

undefined1 (*) [16] FUN_143618d30(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [16];
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2[1] + 4) = uVar1;
  *(undefined4 *)(param_2[1] + 0xc) = 0x3f800000;
  return param_2;
}

