/* 1414da590 | Ghidra decompilation */

bool FUN_1414da590(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = vhaddps_avx(*(undefined1 (*) [16])(param_1 + 0x70),*(undefined1 (*) [16])(param_1 + 0x70)
                      );
  auVar2 = vhaddps_avx(*(undefined1 (*) [16])(param_2 + 0x70),*(undefined1 (*) [16])(param_2 + 0x70)
                      );
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar2 = vhaddps_avx(auVar2,auVar2);
  return auVar2._0_4_ + *(float *)(param_2 + 0x84) < auVar1._0_4_ + *(float *)(param_1 + 0x84);
}

