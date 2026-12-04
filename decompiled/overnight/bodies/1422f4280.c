/* 1422f4280 | Ghidra decompilation */

void FUN_1422f4280(undefined8 *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  iVar1 = *param_2;
  if (iVar1 != *(int *)*param_1) {
    lVar2 = *(longlong *)param_1[1];
    lVar3 = *(longlong *)(lVar2 + 8);
    uVar4 = (ulonglong)*(uint *)(lVar2 + 4);
    if (uVar4 != 0) {
      lVar5 = 0;
      do {
        if (*(int *)(lVar3 + lVar5) == iVar1) {
          return;
        }
        lVar5 = lVar5 + 4;
      } while (uVar4 * 4 != lVar5);
    }
    *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) + 1;
    if (lVar3 != 0) {
      *(int *)(lVar3 + uVar4 * 4) = iVar1;
    }
  }
  return;
}

