/* 14573ef40 | Ghidra decompilation */

uint FUN_14573ef40(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  
  fVar1 = *(float *)(param_1 + 0x2c);
  if ((fVar1 != 0.0) || (NAN(fVar1))) {
    if (fVar1 < *(float *)(param_2 + 0x2c)) {
      uVar3 = 1;
    }
    else {
      auVar2 = vcmpss_avx(ZEXT416((uint)*(float *)(param_2 + 0x2c)),ZEXT816(0),0);
      uVar3 = auVar2._0_4_ & 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

