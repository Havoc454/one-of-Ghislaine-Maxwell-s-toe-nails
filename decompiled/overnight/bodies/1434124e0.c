/* 1434124e0 | Ghidra decompilation */

undefined8 FUN_1434124e0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  
  uVar4 = 0;
  fVar1 = *(float *)(*(longlong *)(param_2 + 0x128) + 0x58);
  if ((0.0 < fVar1) && (fVar2 = *(float *)(*(longlong *)(param_2 + 0x128) + 0x34), 0.0 < fVar2)) {
    auVar3._0_4_ = fVar1 / fVar2;
    auVar3._4_12_ = SUB6012((undefined1  [60])0x0,0);
    auVar3 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar3);
    uVar4 = auVar3._0_4_;
  }
  *param_3 = uVar4;
  return 2;
}

