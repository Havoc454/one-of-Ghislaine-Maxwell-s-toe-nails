/* 1443d7c10 | Ghidra decompilation */

undefined8 FUN_1443d7c10(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar10 [16];
  
  uVar1 = *param_1;
  pcVar3 = *(char **)(param_1 + 2);
  FUN_1443d7c70();
  if ((((*pcVar3 == 'R') && (pcVar3[1] == 'I')) && (pcVar3[2] == 'F')) && (pcVar3[3] == 'F')) {
    lVar5 = (longlong)uRam0000000149ce48b0._4_4_ * 0x38;
    *(uint *)(lVar5 + 0x149ce4860) = (uint)*(ushort *)(pcVar3 + 0x16);
    *(undefined4 *)(lVar5 + 0x149ce4864) = *(undefined4 *)(pcVar3 + 0x18);
    if (*(short *)(pcVar3 + 0x14) == 1) {
      lVar6 = 0;
      uVar7 = (uint)(*(ushort *)(pcVar3 + 0x22) >> 3);
      *(uint *)(lVar5 + 0x149ce486c) = uVar7;
      *(undefined4 *)(lVar5 + 0x149ce4870) = 0;
      do {
        if (((pcVar3[lVar6 + 0xc] == 'd') && (pcVar3[lVar6 + 0xd] == 'a')) &&
           ((pcVar3[lVar6 + 0xe] == 't' && (pcVar3[lVar6 + 0xf] == 'a')))) {
          uVar2 = *(uint *)(pcVar3 + (longlong)((int)lVar6 + 0xc) + 8 + -4);
          *(uint *)(lVar5 + 0x149ce4868) = uVar2 / uVar7;
          *(char **)(lVar5 + 0x149ce4858) = pcVar3 + (longlong)((int)lVar6 + 0xc) + 8;
          FUN_1443d7df0(lVar5 + 0x149ce4840,(ulonglong)uVar2 % (ulonglong)uVar7);
          FUN_1403df4b0(lVar5 + 0x149ce4874,uVar1);
          auVar10._8_4_ = 0xfffffffe;
          auVar10._0_8_ = 0xfffffffefffffffe;
          auVar10._12_4_ = 0xfffffffe;
          auVar4 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uRam0000000149ce48b0;
          auVar8 = vpsubd_avx(auVar8,auVar4);
          auVar9 = vpsrld_avx(auVar8,0x1f);
          auVar4._0_4_ = auVar8._0_4_ + auVar9._0_4_;
          auVar4._4_4_ = auVar8._4_4_ + auVar9._4_4_;
          auVar4._8_4_ = auVar8._8_4_ + auVar9._8_4_;
          auVar4._12_4_ = auVar8._12_4_ + auVar9._12_4_;
          auVar4 = vpand_avx(auVar4,auVar10);
          auVar4 = vpsubd_avx(auVar8,auVar4);
          uRam0000000149ce48b0 = auVar4._0_8_;
          return 1;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x35);
      FUN_1443d7de0();
    }
  }
  return 0;
}

