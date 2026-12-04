/* 1430c11f0 | Ghidra decompilation */

void thunk_FUN_1430c2870(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined2 uStack_140;
  undefined1 uStack_13e;
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined2 uStack_f8;
  undefined1 auStack_f0 [32];
  undefined4 uStack_d0;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  unkbyte10 Stack_68;
  undefined1 auStack_5e [22];
  unkbyte10 Stack_48;
  
  lVar4 = FUN_1430c1400();
  if ((lVar4 != 0) && (lVar4 = JumpTo_1450718c0_1450718b0(lVar4,1), lVar4 != 0)) {
    lVar4 = *(longlong *)(param_2 + 8);
    fStack_14c = (float)FUN_1459d35f0(lVar4,0x183347f0);
    FUN_1403c60d0(&uStack_144,lVar4,0x3fbb2a53);
    auStack_5e._0_16_ = ZEXT416(0);
    uStack_140 = 0;
    uStack_13e = 1;
    auStack_138 = ZEXT1632((undefined1  [16])auStack_5e._0_16_);
    uStack_f8 = 0;
    auStack_f0 = ZEXT1632((undefined1  [16])auStack_5e._0_16_);
    uStack_d0 = 0;
    Stack_68 = auStack_5e._0_10_;
    auStack_88 = ZEXT1632((undefined1  [16])auStack_5e._0_16_);
    auStack_5e._16_6_ = 0;
    Stack_48 = 0;
    auStack_118 = auStack_138;
    auStack_c8 = auStack_f0;
    auStack_a8 = auStack_f0;
    FUN_144ed0120(&uStack_140,0,*(undefined8 *)(param_1 + 0x10));
    uVar5 = FUN_14197e4c0(*(undefined8 *)(param_1 + 0x930));
    FUN_144ed0120(&uStack_140,1,uVar5);
    FUN_142e8ba40(uStack_144,&uStack_140,&fStack_14c);
    if ((*(float *)(lVar4 + 0x48) == *(float *)(lVar4 + 0x4c)) &&
       (!NAN(*(float *)(lVar4 + 0x48)) && !NAN(*(float *)(lVar4 + 0x4c)))) {
      *(float *)(param_1 + 0x998) = fStack_14c;
      *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 0x40;
    }
    FUN_1403c60d0(&uStack_148,lVar4,0x124ff913);
    iVar3 = FUN_1437b2040(uStack_148);
    if (-1 < iVar3) {
      fVar6 = (float)FUN_1459d35f0(lVar4,0xca60e66d);
      fVar7 = *(float *)(lVar4 + 0x48);
      fVar1 = *(float *)(lVar4 + 0x4c);
      auVar2 = vminss_avx(ZEXT416((uint)fVar1),ZEXT416(*(uint *)(param_1 + 0x9a0)));
      auVar8 = vcmpss_avx(ZEXT416(*(uint *)(param_1 + 0x9a0)),ZEXT416((uint)fVar7),1);
      auVar8 = vblendvps_avx(auVar2,ZEXT416((uint)fVar7),auVar8);
      auVar2 = vcmpss_avx(ZEXT416((uint)fVar7),ZEXT416((uint)fVar1),6);
      auVar2 = vblendvps_avx(ZEXT416((uint)(fVar1 - fVar7)),ZEXT416((uint)((fVar1 - fVar7) + 1.0)),
                             auVar2);
      auVar8 = ZEXT416((uint)((auVar8._0_4_ - fVar7) / auVar2._0_4_));
      auVar2 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar8);
      auVar8 = vcmpss_avx(auVar8,ZEXT816(0),1);
      fVar7 = (float)JumpTo_145210e10_14526a080
                               (iVar3,CONCAT44(~auVar8._4_4_ & auVar2._4_4_,
                                               ~auVar8._0_4_ & auVar2._0_4_));
      fStack_14c = fVar7 * (fStack_14c - fVar6) + fVar6;
    }
    *(float *)(param_1 + 0x998) = fStack_14c;
    *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 0x40;
  }
  return;
}

