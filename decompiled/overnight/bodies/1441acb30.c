/* 1441acb30 | Ghidra decompilation */

void FUN_1441acb30(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  longlong *plVar5;
  char cVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uStack_3c;
  
  plVar5 = (longlong *)*param_1;
  iVar2 = *(int *)((longlong)plVar5 + 0x24);
  cVar6 = (**(code **)(*plVar5 + 0x68))(plVar5,param_2);
  if (cVar6 != '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5,&uStack_3c,param_2);
    if (*(int *)((longlong)plVar5 + 0x24) == iVar2) {
      uVar7 = (**(code **)(*plVar5 + 0x78))(plVar5,uStack_3c);
      FUN_1441aa840(plVar5 + 0x53,uStack_3c,param_3,param_5,uVar7);
    }
    uVar1 = *(uint *)((longlong)plVar5 + 0x2dc);
    if ((ulonglong)uVar1 != 0) {
      lVar3 = plVar5[0x5c];
      lVar8 = 0;
      do {
        piVar4 = *(int **)(lVar3 + lVar8);
        if ((piVar4 != (int *)0x0) && (*piVar4 == iVar2)) {
          FUN_1441aa840(piVar4,uStack_3c,param_3,param_5,0);
        }
        lVar8 = lVar8 + 8;
      } while ((ulonglong)uVar1 * 8 != lVar8);
    }
  }
  return;
}

