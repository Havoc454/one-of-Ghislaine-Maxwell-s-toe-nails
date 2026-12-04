/* 142e52130 | Ghidra decompilation */

void FUN_142e52130(undefined8 *param_1)

{
  uint uVar1;
  uint *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  puVar2 = (uint *)*param_1;
  uVar1 = puVar2[1];
  uVar3 = (ulonglong)uVar1;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (*(int *)((longlong)puVar2 + lVar4 + 8) == *(int *)(param_1 + 1)) {
        return;
      }
      lVar4 = lVar4 + 4;
    } while (uVar3 * 4 != lVar4);
  }
  if (uVar1 != *puVar2) {
    puVar2[1] = uVar1 + 1;
    puVar2[uVar3 + 2] = *(uint *)(param_1 + 1);
  }
  return;
}

