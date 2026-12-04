/* 14135a3b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14135a3b0(uint param_1)

{
  undefined1 auVar1 [16];
  uint3 uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  uVar4 = param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 | param_1 << 0x18;
  auVar6[8] = 2;
  auVar6._0_8_ = 0x202020202020202;
  auVar6[9] = 2;
  auVar6[10] = 2;
  auVar6[0xb] = 2;
  auVar6[0xc] = 2;
  auVar6[0xd] = 2;
  auVar6[0xe] = 2;
  auVar6[0xf] = 2;
  auVar5._4_4_ = uVar4;
  auVar5._0_4_ = uVar4;
  auVar5._8_4_ = uVar4;
  auVar5._12_4_ = uVar4;
  auVar5 = vpand_avx(auVar5,_DAT_14617a360);
  auVar1 = vpinsrb_avx(ZEXT116((byte)(&UNK_1465a05b0)[(param_1 & 0xff0000) >> 0x10]),
                       (uint)(byte)(&UNK_1465a05b0)[param_1 >> 0x18],1);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)(&UNK_1465a05b0)[(param_1 & 0xff00) >> 8],2);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)(&UNK_1465a05b0)[param_1 & 0xff],3);
  auVar1 = vpand_avx(auVar1,auVar6);
  auVar1 = vpcmpeqb_avx(auVar1,(undefined1  [16])0x0);
  auVar1 = vpmovsxbd_avx(auVar1);
  auVar5 = vblendvps_avx(_DAT_14617a370,auVar5,auVar1);
  auVar1 = vshufps_avx(auVar5,auVar5,0xee);
  auVar5 = auVar5 | auVar1;
  auVar1 = vshufps_avx(auVar5,auVar5,0x55);
  uVar4 = SUB164(auVar5 | auVar1,0);
  uVar2 = SUB163(auVar5 | auVar1,1);
  if ((uVar4 & 0xff000000) == 0x3c000000) {
    uVar3 = CONCAT71((uint7)uVar2,1);
  }
  else {
    uVar3 = (ulonglong)
            CONCAT31(uVar2,(uVar4 == 0x20002000 || uVar4 == 0x20003c00) ||
                           ((uVar4 == 0x200020 ||
                            (uVar4 == 0x20003c ||
                            ((uVar4 & 0xffff0000) == 0x3c0000 || uVar4 == 0xfffe2000))) ||
                           ((uVar4 == 0xfffe3c00 ||
                            (uVar4 == 0xfeff0020 || (uVar4 == 0xfeff003c || uVar4 == 0xefbbbf20)))
                           || ((uVar4 == 0xefbbbf3c || (uVar4 == 0x20202020 || uVar4 == 0x2020203c))
                              || ((uVar4 & 0xffffff00) == 0x20203c00 ||
                                 (uVar4 & 0xffff0000) == 0x203c0000)))));
  }
  return uVar3;
}

