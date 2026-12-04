/* 144881e50 | Ghidra decompilation */

void FUN_144881e50(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint in_stack_ffffffffffffffa8;
  longlong *plStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [24];
  
  lVar1 = *param_1;
  FUN_1414002c0(param_3,0,0,6);
  if ((*(uint *)(param_3 + 0xa4) & 0xfffe) == 0x7ffe) {
    Call_14509c0f0_14509c0b0(param_3,uRam000000014ab45df0,0,0);
    plVar4 = (longlong *)FUN_144e29d40(*(undefined4 *)(param_3 + 0x9c));
    if (plVar4 != (longlong *)0x0) {
      FUN_14128acf0(plVar4,1);
      uStack_48 = *(undefined8 *)(param_3 + 0x70);
      uStack_40 = *(undefined8 *)(param_3 + 0x78);
      FUN_144dc3790(&uStack_48,auStack_38);
      (**(code **)(*plVar4 + 0x10))(plVar4,auStack_38);
    }
  }
  JumpTo_140cb67a0_140cb6140(param_3);
  lVar5 = *(longlong *)(lVar1 + 8);
  cVar2 = FUN_1406618e0(*(undefined4 *)(lVar5 + 0x68),4);
  if (cVar2 == '\0') {
    if ((*(byte *)(lVar1 + 0x420) & 8) != 0) {
      cVar2 = FUN_1406618f0(lVar5);
      if (cVar2 != '\0') {
        lVar5 = FUN_145b69bf0(*(undefined8 *)(lVar1 + 8));
        if (*(int *)(lVar5 + 0x10) != 0) {
          FUN_140240750(*(undefined8 *)(lVar1 + 0x48),&plStack_50,*(int *)(lVar5 + 0x10),1,
                        in_stack_ffffffffffffffa8 & 0xffffff00);
          if (plStack_50 != (longlong *)0x0) {
            iVar3 = (**(code **)(*plStack_50 + 0x30))(plStack_50);
            if (iVar3 == 2) {
              lVar5 = JumpTo_144dd0bd0_144eae890((int)plStack_50[0x22]);
              if (lVar5 != 0) {
                lVar6 = FUN_141655380(lVar5);
                if (lVar6 != 0) {
                  if (*(longlong *)(param_3 + 0x20) == 0) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = *(undefined8 *)(*(longlong *)(param_3 + 0x20) + 0x60);
                  }
                  WriteU64_30_140459680(lVar6,uVar7);
                }
                FUN_141216410(lVar5,param_3);
              }
            }
          }
        }
      }
    }
  }
  else {
    FUN_145290d30(param_3,*(undefined1 *)(lVar5 + 0x6c));
  }
  FUN_140661790(lVar1,param_3,1);
  cVar2 = FUN_1406618e0(*(undefined4 *)(*(longlong *)(lVar1 + 8) + 0x68),5);
  if (cVar2 != '\0') {
    FUN_14509ce30(param_3,0,0,0);
  }
  *(undefined4 *)(lVar1 + 0x414) = 0xffffffff;
  FUN_1407cf8c0(lVar1,param_3,1,1,0);
  FUN_1418d3b90(lVar1,0);
  FUN_140629dd0(lVar1);
  *(byte *)(lVar1 + 0x420) = *(byte *)(lVar1 + 0x420) & 0xfd;
  return;
}

