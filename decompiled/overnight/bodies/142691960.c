/* 142691960 | Ghidra decompilation */

uint FUN_142691960(void)

{
  undefined1 auVar1 [16];
  undefined1 in_XMM1 [16];
  
  auVar1 = vcmpss_avx(in_XMM1,ZEXT816(0),0);
  return auVar1._0_4_ & 1;
}

