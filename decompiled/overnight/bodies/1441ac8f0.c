/* 1441ac8f0 | Ghidra decompilation */

void FUN_1441ac8f0(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  char cVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uStack_3c;
  
  plVar2 = (longlong *)*param_1;
  lVar5 = param_1[1];
  cVar6 = (**(code **)(*plVar2 + 0x68))(plVar2,param_2);
  if (cVar6 != '\0') {
    (**(code **)(*plVar2 + 0x70))(plVar2,&uStack_3c,param_2);
    if (*(int *)((longlong)plVar2 + 0x24) == (int)lVar5) {
      uVar7 = (**(code **)(*plVar2 + 0x78))(plVar2,uStack_3c);
      FUN_1441aa840(plVar2 + 0x53,uStack_3c,param_3,param_5,uVar7);
    }
    uVar1 = *(uint *)((longlong)plVar2 + 0x2dc);
    if ((ulonglong)uVar1 != 0) {
      lVar3 = plVar2[0x5c];
      lVar8 = 0;
      do {
        piVar4 = *(int **)(lVar3 + lVar8);
        if ((piVar4 != (int *)0x0) && (*piVar4 == (int)lVar5)) {
          FUN_1441aa840(piVar4,uStack_3c,param_3,param_5,0);
        }
        lVar8 = lVar8 + 8;
      } while ((ulonglong)uVar1 * 8 != lVar8);
    }
  }
  return;
}

