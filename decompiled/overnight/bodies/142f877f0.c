/* 142f877f0 | Ghidra decompilation */

void FUN_142f877f0(longlong *param_1)

{
  undefined1 uVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  longlong *plStack_80;
  short sStack_78;
  char cStack_76;
  undefined1 uStack_75;
  longlong **pplStack_70;
  code *pcStack_68;
  code *pcStack_60;
  code *pcStack_58;
  longlong ***ppplStack_50;
  undefined *puStack_48;
  code *pcStack_40;
  code *pcStack_38;
  
  uVar1 = *(undefined1 *)((longlong)param_1 + 0xd);
  cVar2 = *(char *)((longlong)param_1 + 0xc);
  lVar3 = param_1[1];
  lVar6 = *param_1;
  if (((int)lVar3 != 0 && lVar6 != 0) &&
     (plVar5 = (longlong *)FUN_144e258f0(lVar6), plVar5 != (longlong *)0x0)) {
    lVar7 = plVar5[0x2e];
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x450))(plVar5,0,0,0,0,0);
      lVar7 = plVar5[0x2e];
      if (lVar7 == 0) {
        return;
      }
    }
    if ((((0 < *(short *)(plVar5[0x35] + 0x34)) &&
         (iVar4 = FUN_14010a630(plVar5,(int)lVar3), -1 < iVar4)) &&
        (sStack_78 = FUN_144e25cf0(plVar5,iVar4), sStack_78 != -1)) &&
       (*(short *)(*(longlong *)(lVar7 + 0x180) + (ulonglong)(uint)(int)sStack_78 * 2) != -1)) {
      lVar6 = FUN_1450bb780(*(undefined4 *)(lVar6 + 0x9c));
      if (lVar6 == 0) {
        pplStack_70 = &plStack_80;
        pcStack_68 = FUN_142f87960;
        pcStack_60 = FUN_1408d04c0;
        pcStack_58 = NoOp_140004380;
        plStack_80 = plVar5;
        cStack_76 = cVar2;
        uStack_75 = uVar1;
        FUN_1402e5b80(4);
      }
      else {
        uVar8 = 0;
        if (cVar2 != '\0') {
          uVar8 = 0x3f800000;
        }
        ppplStack_50 = &pplStack_70;
        puStack_48 = &UNK_142f87920;
        pcStack_40 = NoOp_140004380;
        pcStack_38 = NoOp_140004380;
        FUN_143be2d60(lVar6,iVar4,uVar8,0,0,2,&ppplStack_50);
      }
    }
  }
  return;
}

