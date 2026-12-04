/* 143a7dc30 | Ghidra decompilation */

undefined8
FUN_143a7dc30(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
             longlong param_5,ulonglong *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = *param_6;
  if ((*(char *)(uVar4 + 0x17c) == '\x01') &&
     (uVar3 = (*(uint *)(param_5 + 0x18) >> 0x14 & 0xf) - 1, uVar4 = (ulonglong)uVar3, uVar3 < 2)) {
    auVar1 = vpmovsxwd_avx(ZEXT416(*(uint *)(param_1 + 0x14)));
    auVar2 = vpmovsxwd_avx(ZEXT416(*(uint *)(param_3 + 0x14)));
    auVar1 = vcvtdq2ps_avx(auVar1);
    auVar2 = vcvtdq2ps_avx(auVar2);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar2 = vhaddps_avx(auVar2,auVar2);
    if (auVar2._0_4_ * 0.5 < auVar1._0_4_ * 0.5) {
      return 0;
    }
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}

