/* 1446b2710 | Ghidra decompilation */

void FUN_1446b2710(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  int *piVar4;
  
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 0xa20) < 1) {
    return;
  }
  iVar2 = *(int *)(lVar1 + 0xa20);
  if (0 < iVar2) {
    piVar4 = (int *)(lVar1 + 0x62c);
    uVar3 = 0;
    do {
      if (*piVar4 == 1) {
        FUN_1446ac1e0(lVar1 + 0x620,uVar3 & 0xffffffff);
        iVar2 = *(int *)(lVar1 + 0xa20);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0x20;
    } while ((longlong)uVar3 < (longlong)iVar2);
  }
  return;
}

