/* 1451f8940 | Ghidra decompilation */

void FUN_1451f8940(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = AddressAt_1500_145033e90(param_3);
  FUN_144fb8210(uVar1,auStack_38,0);
  auVar3 = vcmpps_avx(auStack_38,ZEXT816(0),4);
  if ((((SUB161(auVar3 >> 0x1f,0) & 1) != 0 || (SUB161(auVar3 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar3 >> 0x5f,0) & 1) != 0) || auVar3[0xf] < '\0') {
    auVar3._0_8_ = auStack_38._0_8_ & 0x7fffffff7fffffff;
    auVar3._8_4_ = auStack_38._8_4_ & 0x7fffffff;
    auVar3._12_4_ = auStack_38._12_4_ & 0x7fffffff;
    auVar4._8_4_ = 0x7f800000;
    auVar4._0_8_ = 0x7f8000007f800000;
    auVar4._12_4_ = 0x7f800000;
    auVar3 = vcmpps_avx(auVar3,auVar4,0x11);
    auVar4 = vpcmpeqd_avx(auVar4,auVar4);
    auVar4 = auVar4 & ~auVar3;
    if ((((SUB161(auVar4 >> 0x1f,0) & 1) == 0 && (SUB161(auVar4 >> 0x3f,0) & 1) == 0) &&
        (SUB161(auVar4 >> 0x5f,0) & 1) == 0) && -1 < auVar4[0xf]) {
      puVar2 = auStack_38;
      goto code_r0x0001451f89bf;
    }
  }
  uVar1 = AddressAt_1260_144ecfea0(param_3);
  puVar2 = auStack_28;
  FUN_144fb8210(uVar1,puVar2,1);
code_r0x0001451f89bf:
  FUN_1451f89f0(param_2,puVar2);
  return;
}

