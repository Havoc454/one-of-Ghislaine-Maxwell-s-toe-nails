/* 144c3afa0 | Ghidra decompilation */

void FUN_144c3afa0(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar1 = *param_1;
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(lVar1 + 8) + 0x4c);
  if (uVar2 != 0) {
    piVar3 = *(int **)(*(longlong *)(lVar1 + 8) + 0x50);
    lVar4 = uVar2 * 0x28;
    do {
      if (*piVar3 != 0) {
        uVar5 = FUN_144c3b130(lVar1,piVar3);
        uVar2 = FUN_144344590(*piVar3,uVar5,0);
        *(ulonglong *)(lVar1 + 0x98) = *(ulonglong *)(lVar1 + 0x98) | uVar2;
      }
      piVar3 = piVar3 + 10;
      lVar4 = lVar4 + -0x28;
    } while (lVar4 != 0);
  }
  return;
}

