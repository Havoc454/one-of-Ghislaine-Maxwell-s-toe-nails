/* 1457f8a10 | Ghidra decompilation */

void FUN_1457f8a10(longlong *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  
  uVar4 = *(undefined8 *)(param_2 + 2);
  iVar1 = *param_2;
  uVar2 = *(uint *)(*(longlong *)(*param_1 + 0x58) + 0x1dc);
  lVar5 = *(longlong *)(*(longlong *)(*param_1 + 0x58) + 0x1e0);
  if (uVar2 != 0) {
    lVar7 = 0;
    do {
      plVar3 = *(longlong **)(lVar5 + lVar7);
      iVar6 = (**(code **)*plVar3)(plVar3);
      if (iVar6 == iVar1) {
        (**(code **)(*plVar3 + 0x10))(plVar3,uVar4);
      }
      lVar7 = lVar7 + 8;
    } while ((ulonglong)uVar2 * 8 != lVar7);
  }
  return;
}

