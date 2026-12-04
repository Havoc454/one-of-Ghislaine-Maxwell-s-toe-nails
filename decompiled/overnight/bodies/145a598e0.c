/* 145a598e0 | Ghidra decompilation */

int FUN_145a598e0(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = uVar3 >> 2 & 3;
  iVar1 = (uint)((uVar3 & 3) != 0) * 4;
  iVar2 = iVar1 + 0x10;
  if ((uVar4 == 1) || (uVar4 == 2)) {
    iVar2 = iVar1 + 0x14;
  }
  uVar4 = uVar3 >> 4 & 3;
  if ((uVar4 == 1) || (uVar4 == 2)) {
    iVar2 = iVar2 + 4;
  }
  uVar4 = uVar3 >> 6 & 3;
  if (uVar4 == 1) {
    iVar2 = iVar2 + 8;
  }
  else if (uVar4 == 2) {
    iVar2 = iVar2 + 4;
  }
  uVar3 = uVar3 >> 8 & 3;
  if (uVar3 == 1) {
    iVar2 = iVar2 + 8;
  }
  else if (uVar3 == 2) {
    return iVar2 + 4;
  }
  return iVar2;
}

