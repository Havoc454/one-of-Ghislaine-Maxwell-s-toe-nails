/* 1458d0260 | Ghidra decompilation */

undefined1 (*) [32] FUN_1458d0260(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 (*in_RAX) [32];
  undefined1 auVar3 [64];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  uVar2 = FUN_144fb5bf0(&UNK_146780bf1,0xffffffff);
  *(undefined8 *)param_2[1] = uVar2;
  uVar2 = FUN_144fb5bf0(&UNK_14677f884,0xffffffff);
  *(undefined8 *)(param_2[1] + 8) = uVar2;
  uVar2 = FUN_144fb5bf0(&UNK_1467798c5,0xffffffff);
  *(undefined8 *)(param_2[1] + 0x10) = uVar2;
  uVar2 = FUN_144fb5bf0(&UNK_14677f805,0xffffffff);
  *(undefined8 *)(param_2[1] + 0x18) = uVar2;
  uVar2 = FUN_144fb5bf0(&UNK_146786b6a,0xffffffff);
  *(undefined8 *)param_2[2] = uVar2;
  uVar2 = FUN_144fb5bf0(&UNK_146786b6a,0xffffffff);
  *(undefined8 *)(param_2[2] + 8) = uVar2;
  uVar2 = FUN_144fb5bf0(&UNK_146786b6a,0xffffffff);
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar3 = ZEXT1264(ZEXT812(0)) << 0x20;
  *(undefined8 *)(param_2[2] + 0x10) = uVar2;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined1 (*) [16])(param_2[2] + 0x18) = auVar1 << 0x20;
  uVar2 = FUN_144fb5bf0(&UNK_14677f517,0xffffffff);
  *(undefined8 *)(param_2[3] + 0x10) = uVar2;
  *(undefined1 (*) [16])(param_2[3] + 0x18) = auVar3._0_16_;
  *(undefined1 (*) [16])(param_2[4] + 4) = auVar3._0_16_;
  *(undefined8 *)(param_2[4] + 0x14) = 0x200000001;
  *(undefined8 *)(param_2[4] + 0x1c) = 0x400000001;
  *(undefined8 *)(param_2[5] + 4) = 0x101010000000100;
  *(undefined4 *)(param_2[5] + 0xc) = 0x100;
  param_2[5][0x10] = 0;
  *(undefined8 *)(param_2[2] + 0x18) = 0xc37db3d16bd1b480;
  return param_2;
}

