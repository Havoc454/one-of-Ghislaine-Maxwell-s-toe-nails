/* 142e520e0 | Ghidra decompilation */

void FUN_142e520e0(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar2 = *param_1;
  uVar4 = *(uint *)(lVar2 + 4);
  if ((ulonglong)uVar4 != 0) {
    lVar5 = (ulonglong)uVar4 << 2;
    piVar3 = (int *)(lVar2 + 8);
    do {
      if (*piVar3 == (int)param_1[1]) {
        uVar4 = uVar4 - 1;
        piVar1 = (int *)(lVar2 + 8) + uVar4;
        if (piVar1 != piVar3) {
          *piVar3 = *piVar1;
          uVar4 = *(int *)(lVar2 + 4) - 1;
        }
        *(uint *)(lVar2 + 4) = uVar4;
        return;
      }
      piVar3 = piVar3 + 1;
      lVar5 = lVar5 + -4;
    } while (lVar5 != 0);
  }
  return;
}

