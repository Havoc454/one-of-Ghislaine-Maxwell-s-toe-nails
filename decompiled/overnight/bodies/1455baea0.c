/* 1455baea0 | Ghidra decompilation */

int FUN_1455baea0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  uVar3 = *(byte *)(param_2 + 0x24) & 1;
  if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
    iVar4 = uVar3 - 1;
  }
  else {
    iVar4 = 1;
    if ((char)uVar3 != '\0') {
      uVar1 = *(undefined4 *)(param_2 + 0xc);
      auVar5._4_4_ = uVar1;
      auVar5._0_4_ = uVar1;
      auVar5._8_4_ = uVar1;
      auVar5._12_4_ = uVar1;
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      auVar6._4_4_ = uVar1;
      auVar6._0_4_ = uVar1;
      auVar6._8_4_ = uVar1;
      auVar6._12_4_ = uVar1;
      auVar2 = vcmpps_avx(auVar5,auVar6,1);
      if ((((SUB161(auVar2 >> 0x1f,0) & 1) == 0 && (SUB161(auVar2 >> 0x3f,0) & 1) == 0) &&
          (SUB161(auVar2 >> 0x5f,0) & 1) == 0) && -1 < auVar2[0xf]) {
        auVar2 = vcmpps_avx(auVar6,auVar5,1);
        return -(uint)((((SUB161(auVar2 >> 0x1f,0) & 1) != 0 || (SUB161(auVar2 >> 0x3f,0) & 1) != 0)
                       || (SUB161(auVar2 >> 0x5f,0) & 1) != 0) || auVar2[0xf] < '\0');
      }
    }
  }
  return iVar4;
}

