/* 143415080 | Ghidra decompilation */

undefined8 FUN_143415080(undefined8 param_1,longlong param_2,float *param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  
  if (*(longlong *)(*(longlong *)(param_2 + 0x128) + 0x40) == 0) {
    fVar2 = 0.7;
  }
  else {
    fVar2 = *(float *)(*(longlong *)(param_2 + 0x128) + 0x48);
    if (0.0 < fVar2) {
      auVar1 = vmaxss_avx(ZEXT416((uint)(fVar2 * 3.3333333 + -1.0)),ZEXT816(0));
      auVar1 = vminss_avx(auVar1,ZEXT416(0x3f800000));
      fVar2 = auVar1._0_4_ * 0.3 + 0.7;
    }
    else {
      fVar2 = 1.0;
    }
  }
  *param_3 = fVar2;
  return 2;
}

