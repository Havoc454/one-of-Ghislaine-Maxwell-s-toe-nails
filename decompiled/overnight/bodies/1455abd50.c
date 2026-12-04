/* 1455abd50 | Ghidra decompilation */

uint FUN_1455abd50(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  
  auVar1 = vcmpps_avx(*(undefined1 (*) [16])(param_2 + 0x10),*(undefined1 (*) [16])(param_1 + 0x10),
                      5);
  auVar2 = vcmpps_avx(*(undefined1 (*) [16])(param_1 + 0x10),*(undefined1 (*) [16])(param_2 + 0x10),
                      5);
  iVar3 = vmovmskps_avx(auVar1);
  return -(uint)(iVar3 == 0) |
         (uint)((((SUB161(auVar2 >> 0x1f,0) & 1) == 0 && (SUB161(auVar2 >> 0x3f,0) & 1) == 0) &&
                (SUB161(auVar2 >> 0x5f,0) & 1) == 0) && -1 < auVar2[0xf]);
}

