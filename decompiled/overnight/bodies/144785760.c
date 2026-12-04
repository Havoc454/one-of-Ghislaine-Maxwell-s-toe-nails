/* 144785760 | Ghidra decompilation */

undefined8 FUN_144785760(longlong *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  longlong lVar4;
  
  uVar2 = *(uint *)(*param_1 + 0xe4);
  piVar3 = *(int **)(*param_1 + 0xe8);
  piVar1 = piVar3 + uVar2;
  if (uVar2 != 0) {
    lVar4 = (ulonglong)uVar2 << 2;
    do {
      if (*piVar3 == param_2) goto code_r0x0001402f4241;
      piVar3 = piVar3 + 1;
      lVar4 = lVar4 + -4;
    } while (lVar4 != 0);
    piVar3 = piVar1;
  }
code_r0x0001402f4241:
  return CONCAT71((int7)((ulonglong)piVar1 >> 8),piVar3 != piVar1);
}

