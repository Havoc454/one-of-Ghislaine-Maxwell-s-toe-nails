/* 143495680 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143495680(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined2 uVar6;
  int iVar5;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [64];
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [64];
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined *puStack_50;
  undefined4 uStack_20;
  uint uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  iVar5 = 0;
  if (param_4 == 0x80) {
    iVar5 = *(int *)(param_1 + 0x720) + 1;
  }
  *(int *)(param_1 + 0x720) = iVar5;
  iVar5 = param_4;
  if (param_4 < 0x100) {
    if ((0x30 < param_4 - 0x10U) ||
       ((0x1000000010001U >> ((ulonglong)(param_4 - 0x10U) & 0x3f) & 1) == 0)) {
      if (param_4 != 0x80) goto FUN_142026b90;
code_r0x00014349588a:
      if (*(char *)(param_1 + 0x735) == '\x01') {
        lVar2 = FUN_144e6ea40(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
        uVar6 = (undefined2)((uint)iVar5 >> 0x10);
        if (lVar2 != 0) {
          uVar3 = AddressAt_40_144e6e9f0(lVar2);
          iVar5 = CONCAT22(uVar6,1);
          uStack_70 = CONCAT31(uStack_70._1_3_,1);
          FUN_140264ac0(uVar3,0xaf8d1fda,&uStack_70,iVar5);
        }
        *(undefined1 *)(param_1 + 0x735) = 0;
      }
      goto FUN_142026b90;
    }
  }
  else if (param_4 < 0x800) {
    if (param_4 == 0x100) goto code_r0x00014349588a;
    if (param_4 != 0x200) goto FUN_142026b90;
  }
  else if (param_4 != 0x800) {
    if (param_4 == 0x1000) {
      FUN_1409628c0(param_1,&uStack_70);
      uVar15 = 0x80000000;
      uVar13 = 0x80000000;
      uVar14 = 0x80000000;
      uVar16 = 0x80000000;
      uVar7 = atan2f(CONCAT44(0x80000000,uStack_70 ^ 0x80000000),uStack_6c);
      *(undefined4 *)(param_1 + 0x730) = uVar7;
      uVar3 = FUN_144d9f7c0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
      puVar4 = (undefined8 *)AddressAt_1500_145033e90(uVar3);
      uStack_58 = *puVar4;
      puStack_50 = (undefined *)puVar4[1];
      fVar8 = (float)FUN_144edcc50(&uStack_58,*(undefined4 *)(puVar4 + 2),1);
      puVar4 = (undefined8 *)AddressAt_1260_144ecfea0(uVar3);
      uStack_68 = *puVar4;
      uStack_60 = puVar4[1];
      fVar9 = (float)FUN_144edcc50(&uStack_68,*(undefined4 *)(puVar4 + 2),1);
      auVar11._8_4_ = 0xc0490fdb;
      auVar11._0_8_ = 0xc0490fdbc0490fdb;
      auVar11._12_4_ = 0xc0490fdb;
      auVar12 = ZEXT464(0x40490fdb);
      auVar1 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar9 - fVar8)),2);
      auVar1 = vblendvps_avx(auVar11,auVar12._0_16_,auVar1);
      auVar17 = ZEXT1664(auVar1);
      fVar8 = (float)Import_fmodf_145f40820(auVar1._0_4_ + (fVar9 - fVar8),0x40c90fdb);
      auVar10 = ZEXT416((uint)(fVar8 - auVar17._0_4_));
      auVar1 = vcmpss_avx(auVar10,ZEXT416(0xc0490fdb),2);
      auVar1 = vblendvps_avx(auVar10,auVar12._0_16_,auVar1);
      auVar10._0_4_ = auVar1._0_4_ ^ uVar13;
      auVar10._4_4_ = auVar1._4_4_ ^ uVar14;
      auVar10._8_4_ = auVar1._8_4_ ^ uVar15;
      auVar10._12_4_ = auVar1._12_4_ ^ uVar16;
      auVar1 = vmaxss_avx(auVar10,auVar1);
      *(bool *)(param_1 + 0x736) = 2.0943952 < auVar1._0_4_;
      *(undefined2 *)(param_1 + 0x734) = 0;
    }
    goto FUN_142026b90;
  }
  lVar2 = FUN_144d9f7c0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
  if ((*(longlong *)(lVar2 + 0x27a0) != 0 &&
       (*(longlong *)(lVar2 + 0x2798) != 0 && *(longlong *)(lVar2 + 0x2790) != 0)) &&
     (*(int *)(*(longlong *)(lVar2 + 0x27a0) + 0x30) == 0x1000)) {
    *(undefined4 *)(param_1 + 0x6e0) = _DAT_14abbef40;
  }
FUN_142026b90:
  uVar6 = (undefined2)((uint)iVar5 >> 0x10);
  uVar7 = *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c);
  puStack_50 = &UNK_142026ba0;
  lVar2 = FUN_144e6ea40();
  if (lVar2 != 0) {
    puStack_50 = &UNK_142026bad;
    uVar3 = AddressAt_40_144e6e9f0(lVar2);
    if (param_4 == 0x2000) {
      puStack_50 = &UNK_142026be9;
      uStack_1c = FUN_1402648b0(uVar3,0xac15dacc);
    }
    else {
      puStack_50 = &UNK_142026bbf;
      lVar2 = FUN_144d9f7c0(uVar7);
      if (lVar2 == 0) {
        return;
      }
      uStack_1c = *(uint *)(lVar2 + 0x2690);
    }
    if ((uStack_1c & 0xfffffffe) == 4) {
      puStack_50 = &UNK_142026c05;
      FUN_1404b8950(uVar3,0x28f36aa8,&uStack_1c,CONCAT22(uVar6,1000));
      _uStack_20 = CONCAT44(uStack_1c,_DAT_14abbef40);
      puStack_50 = &UNK_142026c2c;
      FUN_1404b8950(uVar3,0xdcb78174,&uStack_20,1000);
    }
  }
  return;
}

