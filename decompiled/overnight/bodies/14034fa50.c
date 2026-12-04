/* 14034fa50 | Ghidra decompilation */

void thunk_FUN_14034fa60(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined1 auVar3 [64];
  
  if (param_2 != 0) {
    auVar1._12_4_ = 0;
    auVar1._0_12_ = ZEXT812(0);
    auVar3 = ZEXT1264(ZEXT812(0)) << 0x20;
    cVar2 = FUN_1452c2450(param_1,0xfbc6e95);
    if (cVar2 != '\0') {
      vcmpps_avx(auVar3._0_16_,auVar1 << 0x20,4);
    }
    FUN_1452bfb50(param_2);
  }
  return;
}

