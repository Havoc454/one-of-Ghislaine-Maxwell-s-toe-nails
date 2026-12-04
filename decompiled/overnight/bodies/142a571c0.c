/* 142a571c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142a571c0(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 unaff_RDI;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined *unaff_XMM6_Qb;
  undefined1 auVar17 [64];
  undefined8 uStack_40;
  undefined *puStack_30;
  undefined8 in_stack_ffffffffffffffe8;
  undefined1 auStack_e [6];
  
  uVar7 = (undefined4)((ulonglong)unaff_RDI >> 0x20);
  if (*(int *)(param_2 + 0x10 + (ulonglong)*(byte *)(param_2 + 0x28) * 4) != 0) {
    puStack_30 = &UNK_14546ad3b;
    puVar4 = (undefined4 *)
             FUN_140ad6160(*(undefined4 *)(param_2 + 4),*(undefined8 *)(param_2 + 8),
                           *(undefined4 *)(param_2 + 0x1c));
    iVar2 = iRam000000014ab73138;
    iVar5 = iRam000000014a943768;
    if (puVar4 != (undefined4 *)0x0) {
      if (*(int *)(param_2 + 0x24) == 0) {
        bVar1 = *(byte *)(param_2 + 0x28);
        iVar8 = iRam000000014a943768;
        if (bVar1 != 0) {
          iVar8 = iRam000000014ab73138;
        }
        if ((int)puVar4[1] <= iVar8 - *(int *)(param_2 + 0x10 + (ulonglong)bVar1 * 4)) {
          uVar7 = (int)((ulonglong)in_stack_ffffffffffffffe8 >> 0x20);
          if (puVar4[2] == 0) goto code_r0x000140ad61e0;
          *(undefined4 *)(param_2 + 0x24) = 1;
          if (bVar1 != 0) {
            *(uint *)(param_2 + 0x14) = iVar2 + (uint)(iVar2 == 0);
            return;
          }
          *(uint *)(param_2 + 0x10) = iVar5 + (uint)(iVar5 == 0);
        }
        return;
      }
      piVar6 = (int *)0x14a943768;
      if (*(byte *)(param_2 + 0x28) != 0) {
        piVar6 = (int *)0x14ab73138;
      }
      auVar16._0_4_ =
           (float)(*piVar6 - *(int *)(param_2 + 0x10 + (ulonglong)*(byte *)(param_2 + 0x28) * 4)) /
           (float)(int)puVar4[2];
      auVar16._4_12_ = in_ZMM1._4_12_;
      auVar17 = ZEXT1664(auVar16);
      puStack_30 = unaff_XMM6_Qb;
      if (auVar16._0_4_ <= 1.0) {
        auVar14._0_4_ = -(auVar16._0_4_ + -1.0);
        auVar14._4_4_ = 0x80000000;
        auVar14._8_4_ = 0x80000000;
        auVar14._12_4_ = 0x80000000;
        auVar12._0_8_ = CONCAT44(in_ZMM1._4_4_,auVar16._0_4_) ^ 0x8000000080000000;
        auVar12._8_4_ = in_ZMM1._8_4_ ^ 0x80000000;
        auVar12._12_4_ = in_ZMM1._12_4_ ^ 0x80000000;
        auVar12 = vmaxss_avx(auVar12,auVar16);
        auVar16 = vmaxss_avx(auVar14,ZEXT416((uint)(auVar16._0_4_ + -1.0)));
        auVar12 = vmaxss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar12);
        if (auVar12._0_4_ * 1e-06 < auVar16._0_4_) {
          iVar2 = *(int *)(param_2 + 0x1c) + 1;
          iVar5 = 0;
          if (iVar2 != *(int *)(param_2 + 4)) {
            iVar5 = iVar2;
          }
          puVar3 = (undefined4 *)
                   FUN_140ad6160(*(int *)(param_2 + 4),*(undefined8 *)(param_2 + 8),iVar5);
          if (puVar3 != (undefined4 *)0x0) {
            FUN_140ad63c0(*puVar4,(longlong)&uStack_40 + 4);
            FUN_140ad63c0(*puVar3,&uStack_40);
            fVar9 = (float)FUN_140427cb0(auVar17._0_8_,puVar4[3]);
            auVar11._4_4_ = uStack_40._4_4_;
            auVar11._0_4_ = uStack_40._4_4_;
            auVar11._8_4_ = uStack_40._4_4_;
            auVar11._12_4_ = uStack_40._4_4_;
            auVar13._4_4_ = (uint)uStack_40;
            auVar13._0_4_ = (uint)uStack_40;
            auVar13._8_4_ = (uint)uStack_40;
            auVar13._12_4_ = (uint)uStack_40;
            auVar15._8_8_ = 0x1000000008;
            auVar15._0_8_ = 0x1000000008;
            auVar16 = vpmovzxbd_avx(ZEXT416(0xffff));
            auVar12 = vpsrlvd_avx2(auVar13,auVar15);
            auVar14 = vpsrlvd_avx2(auVar11,auVar15);
            auVar12 = vpand_avx(auVar12,auVar16);
            auVar14 = vpand_avx(auVar14,auVar16);
            auVar16 = vcvtdq2ps_avx(auVar14);
            auVar12 = vpsubd_avx(auVar12,auVar14);
            auVar12 = vcvtdq2ps_avx(auVar12);
            auVar10._0_4_ = (int)(auVar12._0_4_ * fVar9 + auVar16._0_4_);
            auVar10._4_4_ = (int)(auVar12._4_4_ * fVar9 + auVar16._4_4_);
            auVar10._8_4_ = (int)(auVar12._8_4_ * fVar9 + auVar16._8_4_);
            auVar10._12_4_ = (int)(auVar12._12_4_ * fVar9 + auVar16._12_4_);
            auVar16 = vpsllvd_avx2(auVar10,auVar15);
            auVar16 = vpand_avx(auVar16,_UNK_14615a0e0);
            *(uint *)(param_2 + 0x18) =
                 auVar16._4_4_ |
                 auVar16._0_4_ |
                 (int)(fVar9 * (float)(int)(((uint)uStack_40 >> 0x18) - (uStack_40._4_4_ >> 0x18)) +
                      (float)(uStack_40._4_4_ >> 0x18)) << 0x18 |
                 (int)(fVar9 * (float)(int)(((uint)uStack_40 & 0xff) - (uStack_40._4_4_ & 0xff)) +
                      (float)(uStack_40._4_4_ & 0xff)) & 0xffU;
          }
          return;
        }
      }
code_r0x000140ad61e0:
      iVar2 = *(int *)(param_2 + 0x1c) + 1;
      iVar5 = 0;
      if (iVar2 != *(int *)(param_2 + 4)) {
        iVar5 = iVar2;
      }
      *(int *)(param_2 + 0x1c) = iVar5;
      uStack_40 = &UNK_140ad63e9;
      puVar4 = (undefined4 *)
               FUN_140ad6160(*(undefined4 *)(param_2 + 4),*(undefined8 *)(param_2 + 8),
                             *(undefined4 *)(param_2 + 0x1c));
      *(undefined4 *)(param_2 + 0x24) = 0;
      uStack_40 = &UNK_140ad63ff;
      FUN_140ad63c0(*puVar4,auStack_e + -6);
      piVar6 = (int *)0x14a943768;
      *(undefined4 *)(param_2 + 0x18) = uVar7;
      if (*(byte *)(param_2 + 0x28) != 0) {
        piVar6 = (int *)0x14ab73138;
      }
      *(uint *)(param_2 + 0x10 + (ulonglong)*(byte *)(param_2 + 0x28) * 4) =
           *piVar6 + (uint)(*piVar6 == 0);
      return;
    }
  }
  return;
}

