/* 144550180 | Ghidra decompilation */

uint FUN_144550180(longlong *param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  
  auVar1 = vcmpss_avx(ZEXT416((uint)*(float *)(*param_1 + 0x30)),
                      ZEXT416((uint)*(float *)(*param_2 + 0x30)),4);
  uVar2 = 0xffffffff;
  if (*(float *)(*param_2 + 0x30) <= *(float *)(*param_1 + 0x30)) {
    uVar2 = auVar1._0_4_ & 1;
  }
  return uVar2;
}

