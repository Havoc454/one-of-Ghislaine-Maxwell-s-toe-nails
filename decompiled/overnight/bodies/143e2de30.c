/* 143e2de30 | Ghidra decompilation */

undefined1 (*) [16] FUN_143e2de30(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1._8_4_ = 0xbf800000;
  auVar1._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  auVar2._0_12_ = auVar1;
  *param_2 = auVar2;
  *(undefined4 *)param_2[1] = 0xbf800000;
  param_2[1][4] = 1;
  auVar3 = ZEXT832(auVar1._4_8_ ^ 0xbf800000bf800000) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = auVar3;
  *(undefined1 (*) [32])(param_2 + 3) = auVar3;
  FUN_143e2dbd0(param_2 + 5);
  FUN_143e2dbd0(param_2[6] + 0xc);
  FUN_143e2dbd0(param_2[8] + 8);
  FUN_143e2dbd0(param_2[10] + 4);
  *(undefined4 *)param_2[0xc] = 0;
  *(undefined8 *)(param_2[0xc] + 8) = 0;
  *(undefined4 *)param_2[0xd] = 0;
  *(undefined8 *)(param_2[0xd] + 8) = 0;
  *(undefined8 *)param_2[0xe] = 0;
  *(undefined4 *)param_2[0xf] = 0x3f800000;
  *(undefined4 *)(param_2[0xf] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[0xf] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[0xf] + 0xc) = 0x3f800000;
  return param_2;
}

