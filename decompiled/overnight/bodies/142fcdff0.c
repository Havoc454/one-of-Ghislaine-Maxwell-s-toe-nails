/* 142fcdff0 | Ghidra decompilation */

void FUN_142fcdff0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar2 = ZEXT816(0);
  *(undefined8 *)param_2[3] = 0;
  *param_2 = auVar2;
  *(undefined4 *)param_2[1] = 0;
  *(undefined1 (*) [16])(param_2[1] + 8) = auVar2;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *(undefined4 *)(param_2[3] + 8) = 0xffffffff;
  *(undefined4 *)(param_2[7] + 8) = 0;
  *(undefined8 *)param_2[8] = 0;
  *(undefined4 *)(param_2[8] + 8) = 0;
  *(undefined8 *)param_2[9] = 0;
  *(undefined8 *)(param_2[9] + 8) = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2[3] + 0xc) = auVar2;
  *(undefined8 *)(param_2[4] + 0xc) = 0;
  *(undefined1 (*) [16])(param_2[5] + 8) = auVar2;
  *(undefined1 (*) [16])(param_2[6] + 5) = auVar2;
  *(undefined8 *)param_2[0xb] = 0;
  *(undefined4 *)(param_2[0xb] + 8) = 0;
  *(undefined4 *)(param_2[10] + 8) = 0;
  *(undefined8 *)param_2[10] = 0;
  *(undefined2 *)(param_2[0xb] + 0xc) = 0xffff;
  *(undefined4 *)param_2[0xc] = 0;
  *(undefined1 (*) [16])(param_2[0xc] + 4) = auVar3;
  *(undefined4 *)(param_2[0xd] + 4) = 0xbf800000;
  *(undefined8 *)(param_2[0xd] + 8) = 0;
  *(undefined8 *)(param_2[0xd] + 0xd) = 0;
  *(undefined4 *)(param_2[0xe] + 8) = 0xbf800000;
  *(undefined8 *)param_2[0x10] = 0;
  *(undefined4 *)(param_2[0x10] + 8) = 0;
  *(undefined4 *)param_2[0x11] = 0;
  *(undefined1 (*) [16])(param_2[0xe] + 0xc) = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2[0x11] + 4) = uVar1;
  *(undefined1 (*) [16])(param_2[0x11] + 0xc) = auVar2;
  *(undefined8 *)(param_2[0x12] + 0xc) = 0xffffffffffffffff;
  *(undefined4 *)(param_2[0x15] + 8) = 0;
  *(undefined1 (*) [32])(param_2[0x13] + 8) = ZEXT832(0);
  return;
}

