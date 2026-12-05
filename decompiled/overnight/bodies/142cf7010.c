/* 142cf7010 | Ghidra decompilation */

void FUN_142cf7010(longlong *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 extraout_var [56];
  undefined1 auVar7 [64];
  undefined1 auVar8 [64];
  undefined1 auStack_78 [88];
  
  lVar5 = *param_1;
  uVar1 = (undefined4)param_1[1];
  auVar8 = ZEXT464(*(uint *)((longlong)param_1 + 0xc));
  lVar4 = FUN_140512920(*(undefined4 *)(*(longlong *)(lVar5 + 0x58) + 0x9c),uVar1,
                        *(uint *)((longlong)param_1 + 0xc));
  if (lVar4 != 0) {
    puVar6 = auStack_78;
    FUN_145071840(puVar6);
    lVar5 = FUN_145456240(lVar5);
    if (lVar5 == 0) {
      puVar6 = (undefined1 *)0x0;
    }
    else {
      FUN_145224ba0(puVar6,lVar5,0);
    }
    auVar7._0_8_ = FUN_145158630(lVar4,uVar1,puVar6);
    auVar7._8_56_ = extraout_var;
    auVar3 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar7._0_16_);
    auVar2 = vcmpss_avx(auVar7._0_16_,auVar8._0_16_,1);
    auVar2 = vblendvps_avx(auVar3,auVar8._0_16_,auVar2);
    FUN_14123a7a0(lVar4,uVar1,auVar2._0_8_,auStack_78);
  }
  return;
}

