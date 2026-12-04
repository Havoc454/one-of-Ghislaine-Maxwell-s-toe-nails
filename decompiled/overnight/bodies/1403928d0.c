/* 1403928d0 | Ghidra decompilation */

void FUN_1403928d0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != 0) {
    puVar1 = (uint *)FUN_144edcaf0(param_3);
    if ((puVar1[3] != 0) && (puVar1[3] == 5)) {
      auVar2._0_4_ = *puVar1 ^ 0x80000000;
      auVar2._4_4_ = 0x80000000;
      auVar2._8_4_ = 0x80000000;
      auVar2._12_4_ = 0x80000000;
      vmaxss_avx(auVar2,ZEXT416(*puVar1));
    }
    FUN_1452bfb50(param_2);
  }
  return;
}

