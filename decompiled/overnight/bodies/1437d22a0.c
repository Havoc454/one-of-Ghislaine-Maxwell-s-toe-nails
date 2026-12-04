/* 1437d22a0 | Ghidra decompilation */

void FUN_1437d22a0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  lVar2 = *(longlong *)*param_1;
  if ((param_2 != 0) && ((ulonglong)*(uint *)(lVar2 + 0xc) != 0)) {
    plVar5 = *(longlong **)(lVar2 + 0x10);
    lVar3 = (ulonglong)*(uint *)(lVar2 + 0xc) << 3;
    do {
      if (*plVar5 == param_2) {
        FUN_1432a8190(param_2);
        lVar3 = *(longlong *)(lVar2 + 0x10);
        uVar4 = (ulonglong)(*(int *)(lVar2 + 0xc) - 1);
        plVar1 = (longlong *)(lVar3 + uVar4 * 8);
        if (plVar1 != plVar5) {
          FUN_145302dc0(plVar5,*plVar1);
          lVar3 = *(longlong *)(lVar2 + 0x10);
          uVar4 = (ulonglong)(*(int *)(lVar2 + 0xc) - 1);
        }
        *(int *)(lVar2 + 0xc) = (int)uVar4;
        plVar5 = (longlong *)(lVar3 + uVar4 * 8);
        if (*plVar5 != 0) {
          FUN_1450cb0e0(*plVar5,plVar5);
        }
        *plVar5 = 0;
        return;
      }
      plVar5 = plVar5 + 1;
      lVar3 = lVar3 + -8;
    } while (lVar3 != 0);
  }
  return;
}

