/* 1410fe610 | Ghidra decompilation */

undefined1 (*) [16] FUN_1410fe610(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 (*in_RAX) [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar2 = ZEXT816(0);
  *param_2 = auVar2;
  param_2[1][0] = 0;
  *(undefined1 (*) [16])(param_2[1] + 4) = auVar2;
  *(undefined8 *)(param_2[2] + 4) = 0xbf800000bf800000;
  *(undefined8 *)(param_2[2] + 0xc) = 0x3f34fdf4;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2[3] + 4) = uVar1;
  *(undefined2 *)(param_2[3] + 0xc) = 0xffff;
  param_2[3][0xe] = 0xff;
  *(undefined1 (*) [16])(param_2[3] + 0xf) = auVar2;
  param_2[4][0xf] = 0;
  FUN_1407cc710(param_2 + 5);
  *(undefined8 *)(param_2[5] + 8) = 0;
  *(undefined8 *)param_2[6] = 0;
  *(undefined8 *)(param_2[6] + 8) = 0;
  *(undefined8 *)param_2[7] = 0;
  return param_2;
}

