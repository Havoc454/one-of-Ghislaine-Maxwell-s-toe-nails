/* 1409e4260 | Ghidra decompilation */

uint FUN_1409e4260(longlong *param_1,longlong *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  sVar1 = *(short *)(*param_1 + 0x10);
  if ((*(short *)(*param_2 + 0x10) == 0) != (sVar1 == 0)) {
    return -(uint)(sVar1 != 0) | 1;
  }
  iVar2 = *(int *)(*param_1 + 0x14);
  iVar3 = *(int *)(*param_2 + 0x14);
  uVar4 = (uint)(iVar2 <= iVar3) * 2 - 1;
  if (iVar2 == iVar3) {
    uVar4 = 0;
  }
  return uVar4;
}

