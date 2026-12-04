/* 144784650 | Ghidra decompilation */

undefined8 FUN_144784650(undefined8 *param_1,longlong param_2)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  piVar2 = (int *)*param_1;
  uVar3 = (ulonglong)*(uint *)(param_1 + 1);
  piVar1 = piVar2 + uVar3;
  if (uVar3 != 0) {
    lVar4 = uVar3 << 2;
    do {
      if (*piVar2 == *(int *)(*(longlong *)(param_2 + 0x48) + 0xc)) goto LAB_14478467c;
      piVar2 = piVar2 + 1;
      lVar4 = lVar4 + -4;
    } while (lVar4 != 0);
    piVar2 = piVar1;
  }
LAB_14478467c:
  return CONCAT71((int7)((ulonglong)piVar2 >> 8),piVar2 != piVar1);
}

