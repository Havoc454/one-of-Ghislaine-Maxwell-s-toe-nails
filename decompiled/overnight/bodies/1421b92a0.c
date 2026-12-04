/* 1421b92a0 | Ghidra decompilation */

void FUN_1421b92a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined4 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  
  if (param_1 != 8) {
    if (param_1 != 1) {
      return;
    }
    FUN_143238fb0();
    uVar14 = (ulonglong)(uRam000000014a94d9d8 & 0xffff);
    lVar13 = lRam000000014a94d9d0;
    if ((short)uRam000000014a94d9d8 != 0) {
      uVar15 = 0;
      do {
        puVar3 = *(undefined8 **)(lVar13 + uVar15 * 8);
        if (puVar3 != (undefined8 *)0x0) {
          (**(code **)*puVar3)(puVar3,1);
          uVar14 = (ulonglong)(uRam000000014a94d9d8 & 0xffff);
          lVar13 = lRam000000014a94d9d0;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar14);
    }
    if (lVar13 != 0) {
      FreeGameMemory();
    }
    auRam000000014a94d9f0 = ZEXT816(0);
    lRam000000014a94d9d0 = 0;
    uRam000000014a94d9d8 = 0;
    uRam000000014a94da00 = 0;
    uRam000000014a94da08 = 0xffffffff;
    if (lRam000000014a94d9e0 != 0) {
      FreeGameMemory();
    }
    lRam000000014a94d9e0 = 0;
    uRam000000014a94d9e8 = 0;
    uRam000000014a94e160 = 0;
    uRam000000014a94e164 = 0x1f4ffffffff;
    return;
  }
  if ((short)uRam000000014a94d9d8 != 0) {
    uVar14 = 0;
    do {
      (**(code **)(**(longlong **)(lRam000000014a94d9d0 + uVar14 * 8) + 0x10))();
      uVar14 = uVar14 + 1;
    } while (uVar14 < (uRam000000014a94d9d8 & 0xffff));
  }
  lVar13 = (longlong)iRam000000014a210d10 * 0x548;
  FUN_14042b130(lVar13 + 0x1497e0060);
  FUN_14042b130(lVar13 + 0x1497e0078);
  FUN_14042b130(lVar13 + 0x1497e0090);
  FUN_14042b130(lVar13 + 0x1497e00a8);
  FUN_14042b130(lVar13 + 0x1497e00c0);
  FUN_14042b130(lVar13 + 0x1497e00d8);
  FUN_14042b130(lVar13 + 0x1497e00f0);
  FUN_14042b130(lVar13 + 0x1497e0108);
  FUN_14042b130(lVar13 + 0x1497e0120);
  FUN_14042b130(lVar13 + 0x1497e0138);
  FUN_14042b130(lVar13 + 0x1497e0150);
  FUN_14042b130(lVar13 + 0x1497e0168);
  FUN_14042b130(lVar13 + 0x1497e0180);
  FUN_14042b130(lVar13 + 0x1497e0198);
  FUN_14042b130(lVar13 + 0x1497e01b0);
  FUN_14042b130(lVar13 + 0x1497e01c8);
  FUN_14042b130(lVar13 + 0x1497e01e0);
  FUN_14042b130(lVar13 + 0x1497e01f8);
  FUN_14042b130(lVar13 + 0x1497e0210);
  FUN_14042b130(lVar13 + 0x1497e0228);
  FUN_14042b130(lVar13 + 0x1497e0240);
  FUN_14042b130(lVar13 + 0x1497e0258);
  FUN_14042b130(lVar13 + 0x1497e0270);
  FUN_14042b130(lVar13 + 0x1497e0288);
  FUN_14042b130(lVar13 + 0x1497e02a0);
  FUN_14042b130(lVar13 + 0x1497e02b8);
  FUN_14042b130(lVar13 + 0x1497e02d0);
  FUN_14042b130(lVar13 + 0x1497e02e8);
  FUN_14042b130(lVar13 + 0x1497e0300);
  FUN_14042b130(lVar13 + 0x1497e0318);
  FUN_14042b130(lVar13 + 0x1497e0330);
  FUN_14042b130(lVar13 + 0x1497e0348);
  FUN_14042b130(lVar13 + 0x1497e0360);
  FUN_14042b130(lVar13 + 0x1497e0378);
  FUN_14042b130(lVar13 + 0x1497e0390);
  FUN_14042b130(lVar13 + 0x1497e03a8);
  FUN_14042b130(lVar13 + 0x1497e03c0);
  FUN_14042b130(lVar13 + 0x1497e03d8);
  FUN_14042b130(lVar13 + 0x1497e03f0);
  FUN_14042b130(lVar13 + 0x1497e0408);
  FUN_14042b130(lVar13 + 0x1497e0420);
  FUN_14042b130(lVar13 + 0x1497e0438);
  FUN_14042b130(lVar13 + 0x1497e0450);
  FUN_14042b130(lVar13 + 0x1497e0468);
  FUN_14042b130(lVar13 + 0x1497e0480);
  FUN_14042b130(lVar13 + 0x1497e0498);
  FUN_14042b130(lVar13 + 0x1497e04b0);
  FUN_14042b130(lVar13 + 0x1497e04c8);
  FUN_14042b130(lVar13 + 0x1497e04e0);
  FUN_14042b130(lVar13 + 0x1497e04f8);
  FUN_14042b130(lVar13 + 0x1497e0510);
  FUN_14042b130(lVar13 + 0x1497e0528);
  FUN_14042b130(lVar13 + 0x1497e0540);
  FUN_14042b130(lVar13 + 0x1497e0558);
  FUN_14042b130(lVar13 + 0x1497e0570);
  if ((ulonglong)*(uint *)(lVar13 + 0x1497e058c) != 0) {
    auVar17._8_8_ = 0x8000000000000000;
    auVar17._0_8_ = 0x8000000000000000;
    auVar18._8_8_ = 0x8000000000000000;
    auVar18._0_8_ = 0x8000000000000000;
    auVar18._16_8_ = 0x8000000000000000;
    auVar18._24_8_ = 0x8000000000000000;
    auVar8 = vpmovsxbq_avx2(ZEXT416(0x3020100));
    uVar15 = 0;
    auVar4 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
    uVar14 = (ulonglong)*(uint *)(lVar13 + 0x1497e058c) * 0x30 - 0x30;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar14;
    uVar11 = SUB168(auVar10 * ZEXT816(0xaaaaaaaaaaaaaaab),8);
    puVar12 = (undefined4 *)(*(longlong *)(lVar13 + 0x1497e0590) + 0x174);
    auVar16._8_8_ = uVar11;
    auVar16._0_8_ = uVar11;
    auVar16._16_8_ = uVar11;
    auVar16._24_8_ = uVar11;
    auVar19 = vpsrlq_avx2(auVar16,5);
    auVar16 = vpmovsxbq_avx2(ZEXT416(0x7060504));
    auVar10 = vpor_avx(auVar19._0_16_,auVar17);
    auVar9 = vpor_avx2(auVar19,auVar18);
    auVar6 = vpor_avx(auVar19._0_16_,auVar17);
    do {
      auVar20._8_8_ = uVar15;
      auVar20._0_8_ = uVar15;
      auVar20._16_8_ = uVar15;
      auVar20._24_8_ = uVar15;
      auVar19 = vpor_avx2(auVar20,auVar8);
      auVar5 = vpcmpgtq_avx(auVar19._0_16_ ^ auVar17,auVar10);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar5 = vpackssdw_avx(auVar5 ^ auVar4,auVar5 ^ auVar4);
      if ((auVar5._0_4_ & 1) != 0) {
        puVar12[-0x54] = 0;
      }
      auVar5 = vpcmpgtq_avx(auVar19._0_16_ ^ auVar17,auVar10);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar5 = vpackssdw_avx(auVar5 ^ auVar4,auVar5 ^ auVar4);
      if ((auVar5[2] & 1) != 0) {
        puVar12[-0x48] = 0;
      }
      auVar7 = vpcmpgtq_avx2(auVar19 ^ auVar18,auVar9);
      auVar19 = vpackssdw_avx2(auVar7,auVar16);
      auVar5 = auVar19._16_16_ ^ auVar4;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[8] & 1) != 0) {
        puVar12[-0x3c] = 0;
      }
      auVar19 = vpackssdw_avx2(auVar7,auVar16);
      auVar5 = auVar19._16_16_ ^ auVar4;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[10] & 1) != 0) {
        puVar12[-0x30] = 0;
      }
      auVar19 = vpor_avx2(auVar20,auVar16);
      auVar5 = vpcmpgtq_avx(auVar19._0_16_ ^ auVar17,auVar6);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar5 = vpackssdw_avx(auVar5 ^ auVar4,auVar5 ^ auVar4);
      if ((auVar5[4] & 1) != 0) {
        puVar12[-0x24] = 0;
      }
      auVar5 = vpcmpgtq_avx(auVar19._0_16_ ^ auVar17,auVar6);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar5 = vpackssdw_avx(auVar5 ^ auVar4,auVar5 ^ auVar4);
      if ((auVar5[6] & 1) != 0) {
        puVar12[-0x18] = 0;
      }
      auVar20 = vpcmpgtq_avx2(auVar19 ^ auVar18,auVar9);
      auVar19 = vpackssdw_avx2(auVar16,auVar20);
      auVar5 = auVar19._16_16_ ^ auVar4;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[0xc] & 1) != 0) {
        puVar12[-0xc] = 0;
      }
      auVar19 = vpshufhw_avx2(auVar20,0x84);
      auVar5 = auVar19._16_16_ ^ auVar4;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[0xe] & 1) != 0) {
        *puVar12 = 0;
      }
      uVar15 = uVar15 + 8;
      puVar12 = puVar12 + 0x60;
    } while ((uVar14 / 0x30 + 8 & 0xfffffffffffffff8) != uVar15);
  }
  if ((*(longlong *)(lVar13 + 0x1497e0598) == 0) ||
     (lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x1497e0598) + 0x770), lVar13 == 0)) {
    return;
  }
  if (*(int *)(lVar13 + 0x10) != 0) {
    LOCK();
    piVar1 = (int *)(lVar13 + 0x10);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 != 0) {
      FUN_1401784d0(*(undefined8 *)(lVar13 + 0x18));
    }
    *(undefined4 *)(lVar13 + 0x10) = 0;
  }
  lVar13 = (longlong)*(int *)(lVar13 + 0x184) * 0x10;
  *(undefined4 *)(lVar13 + 0x148563b8c) = 0;
  *(undefined4 *)(lVar13 + 0x148563f0c) = 0;
  return;
}

