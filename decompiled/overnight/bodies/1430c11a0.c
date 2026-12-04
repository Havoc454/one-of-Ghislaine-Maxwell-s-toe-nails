/* 1430c11a0 | Ghidra decompilation */

void FUN_1430c11a0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined8 unaff_RDI;
  float fVar8;
  uint uVar9;
  
  uVar9 = (uint)((ulonglong)unaff_RDI >> 0x20);
  uVar1 = *(undefined8 *)(param_2 + 8);
  lVar6 = JumpTo_1450718c0_1450718b0
                    (*(undefined8 *)(param_1 + 0x10),CONCAT71((int7)((ulonglong)uVar1 >> 8),1));
  if (lVar6 == 0) {
    return;
  }
  uVar5 = FUN_1437b64e0(uVar1,0x9df4dcdf);
  fVar8 = (float)FUN_1459d35f0(uVar1,0xbded8d42);
  uVar4 = 0;
  auVar3 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(fVar8 * fRam0000000146848190)));
  auVar2 = vcmpss_avx(ZEXT416((uint)(fVar8 * fRam0000000146848190)),ZEXT816(0),1);
  fVar8 = (float)(~auVar2._0_4_ & auVar3._0_4_);
  if ((fVar8 != 0.0) || (NAN(fVar8))) {
    uVar4 = 0;
    if (0.2 <= fVar8) {
      uVar4 = (undefined4)(longlong)(fVar8 * 160.0 + 40.0);
      if (0.9 < fVar8) {
        uVar7 = 0xfa;
        goto code_r0x00014112d995;
      }
    }
    uVar7 = (undefined4)(longlong)(fVar8 * 249.0 + 1.0);
  }
  else {
    uVar7 = 0;
  }
code_r0x00014112d995:
  FUN_14112d9d0(0x14ab778d0,uVar5,uVar4,uVar5,uVar7,(ulonglong)uVar9 << 0x20);
  return;
}

