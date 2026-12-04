/* 1430c11b0 | Ghidra decompilation */

void FUN_1430c11b0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  longlong *plVar4;
  longlong lVar5;
  undefined8 unaff_RSI;
  float fVar6;
  undefined1 auVar7 [16];
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  
  uVar2 = *(undefined8 *)(param_2 + 8);
  lVar5 = FUN_1451cada0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
  if (lVar5 != 0) {
    lVar5 = JumpTo_1450975b0_1452ce3c0(lVar5 + 0x1410,0);
    if (lVar5 != 0) {
      fVar6 = (float)FUN_1459d35f0(uVar2,0x13281f8);
      auVar7 = ZEXT416((uint)(fVar6 + *(float *)(lVar5 + 0x33c)));
      auVar3 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar7);
      auVar7 = vcmpss_avx(auVar7,ZEXT816(0),1);
      *(uint *)(lVar5 + 0x33c) = ~auVar7._0_4_ & auVar3._0_4_;
      plVar1 = *(longlong **)(lVar5 + 0x348);
      if (plVar1 != (longlong *)0x0) {
        plVar4 = (longlong *)
                 AddressAt_30_1401ec990
                           (lVar5,auVar7._0_8_,0,param_4,unaff_XMM6_Qa,unaff_XMM6_Qb,unaff_RSI);
        if ((*plVar4 != 0) && (plVar4[1] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014254bfa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar1 + 0x38))(plVar1,plVar4,*(code **)(*plVar1 + 0x38));
          return;
        }
      }
      return;
    }
  }
  return;
}

