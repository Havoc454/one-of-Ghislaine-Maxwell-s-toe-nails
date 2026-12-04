/* 14267fe40 | Ghidra decompilation */

void FUN_14267fe40(undefined8 param_1,undefined1 (*param_2) [16])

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
  *param_2 = auVar2;
  param_2[1][0] = 0;
  param_2[2] = auVar2;
  param_2[3][0] = 0;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2[3] + 4) = uVar1;
  *(undefined2 *)(param_2[3] + 0xc) = 0;
  *(undefined8 *)param_2[4] = 0x3f3333333f800000;
  *(undefined8 *)(param_2[4] + 8) = 0x3f8000003f800000;
  *(undefined4 *)param_2[5] = 0xb8d1b717;
  *(undefined4 *)param_2[6] = 0x3ca3d70a;
  *(undefined4 *)(param_2[6] + 4) = 0x3ca3d70a;
  *(undefined4 *)(param_2[6] + 8) = 0x3ca3d70a;
  *(undefined4 *)(param_2[6] + 0xc) = 0x3ca3d70a;
  *(undefined4 *)param_2[7] = 0x3ca3d70a;
  *(undefined4 *)(param_2[7] + 4) = 0x3ca3d70a;
  *(undefined4 *)(param_2[7] + 8) = 0x3ca3d70a;
  *(undefined4 *)(param_2[7] + 0xc) = 0x3ca3d70a;
  *(undefined4 *)param_2[8] = 0x3c23d70a;
  *(undefined4 *)(param_2[8] + 4) = 0x3c23d70a;
  *(undefined4 *)(param_2[8] + 8) = 0x3c23d70a;
  *(undefined4 *)(param_2[8] + 0xc) = 0x3c23d70a;
  *(undefined4 *)param_2[9] = 0x3ca3d70a;
  *(undefined4 *)(param_2[9] + 4) = 0x3ca3d70a;
  *(undefined4 *)(param_2[9] + 8) = 0x3ca3d70a;
  *(undefined4 *)(param_2[9] + 0xc) = 0x3ca3d70a;
  *(undefined4 *)param_2[10] = 0x3ca3d70a;
  *(undefined4 *)(param_2[10] + 4) = 0x3ca3d70a;
  *(undefined4 *)(param_2[10] + 8) = 0x3ca3d70a;
  *(undefined4 *)(param_2[10] + 0xc) = 0x3ca3d70a;
  *(undefined4 *)param_2[0xb] = 0x3c23d70a;
  *(undefined4 *)(param_2[0xb] + 4) = 0x3c23d70a;
  *(undefined4 *)(param_2[0xb] + 8) = 0x3c23d70a;
  *(undefined4 *)(param_2[0xb] + 0xc) = 0x3c23d70a;
  param_2[0xc] = auVar2;
  *(undefined4 *)param_2[0xd] = 0;
  *(undefined8 *)(param_2[0xd] + 7) = 0;
  *(undefined8 *)(param_2[0xd] + 0xc) = 0;
  return;
}

