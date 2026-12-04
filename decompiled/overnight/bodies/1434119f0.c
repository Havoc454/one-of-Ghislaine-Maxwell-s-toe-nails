/* 1434119f0 | Ghidra decompilation */

uint FUN_1434119f0(longlong *param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  
  if (((int)param_2[1] == 0) == ((int)param_1[1] != 0)) {
    return -(uint)((int)param_1[1] != 0) | 1;
  }
  auVar1 = vcmpss_avx(ZEXT416((uint)*(float *)(*param_1 + 0x24)),
                      ZEXT416((uint)*(float *)(*param_2 + 0x24)),4);
  uVar2 = 1;
  if (*(float *)(*param_2 + 0x24) <= *(float *)(*param_1 + 0x24)) {
    uVar2 = auVar1._0_4_;
  }
  return uVar2;
}

