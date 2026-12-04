/* 14320d010 | Ghidra decompilation */

int FUN_14320d010(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  uVar3 = *(byte *)(param_2 + 0x24) & 1;
  if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
    return uVar3 - 1;
  }
  if ((char)uVar3 != '\0') {
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    auVar4._4_4_ = uVar1;
    auVar4._0_4_ = uVar1;
    auVar4._8_4_ = uVar1;
    auVar4._12_4_ = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    auVar5._4_4_ = uVar1;
    auVar5._0_4_ = uVar1;
    auVar5._8_4_ = uVar1;
    auVar5._12_4_ = uVar1;
    auVar2 = vcmpps_avx(auVar4,auVar5,1);
    if ((((SUB161(auVar2 >> 0x1f,0) & 1) == 0 && (SUB161(auVar2 >> 0x3f,0) & 1) == 0) &&
        (SUB161(auVar2 >> 0x5f,0) & 1) == 0) && -1 < auVar2[0xf]) {
      auVar2 = vcmpps_avx(auVar5,auVar4,1);
      return -(uint)((((SUB161(auVar2 >> 0x1f,0) & 1) != 0 || (SUB161(auVar2 >> 0x3f,0) & 1) != 0)
                     || (SUB161(auVar2 >> 0x5f,0) & 1) != 0) || auVar2[0xf] < '\0');
    }
  }
  return 1;
}

