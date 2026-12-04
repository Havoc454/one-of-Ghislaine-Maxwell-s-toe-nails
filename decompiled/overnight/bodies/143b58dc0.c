/* 143b58dc0 | Ghidra decompilation */

void FUN_143b58dc0(longlong *param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  uVar3 = *(uint *)(lVar2 + 0x7c);
  if ((ulonglong)uVar3 != 0) {
    lVar5 = (ulonglong)uVar3 * 4;
    piVar4 = *(int **)(lVar2 + 0x80);
    do {
      if (*piVar4 == param_2) {
        uVar3 = uVar3 - 1;
        piVar1 = *(int **)(lVar2 + 0x80) + uVar3;
        if (piVar1 != piVar4) {
          *piVar4 = *piVar1;
          uVar3 = *(int *)(lVar2 + 0x7c) - 1;
        }
        *(uint *)(lVar2 + 0x7c) = uVar3;
        return;
      }
      piVar4 = piVar4 + 1;
      lVar5 = lVar5 + -4;
    } while (lVar5 != 0);
  }
  return;
}

