/* 142983b90 | Ghidra decompilation */

undefined8 FUN_142983b90(undefined8 *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_2;
  iVar1 = *(int *)(uVar3 * 4 + 0x147bbbc48);
  iVar2 = *(int *)*param_1;
  if (iVar1 == iVar2) {
    uVar3 = *(ulonglong *)(uVar3 * 8 + 0x147bbc050);
    *(ulonglong *)param_1[1] = uVar3;
  }
  return CONCAT71((int7)(uVar3 >> 8),iVar1 != iVar2);
}

