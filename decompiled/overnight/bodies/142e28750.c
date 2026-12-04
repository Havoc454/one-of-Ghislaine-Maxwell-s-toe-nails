/* 142e28750 | Ghidra decompilation */

void FUN_142e28750(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  lVar3 = FUN_144dd0bd0(*puVar1);
  lVar4 = FUN_144da0df0(*(undefined4 *)(lVar3 + 0x9c));
  iVar2 = 2;
  if ((*(uint *)(lVar4 + 0x28) & 2) == 0) {
    iVar2 = ((*(uint *)(lVar4 + 0x28) & 4) >> 1) + 1;
  }
  puVar1[2] = iVar2;
  if (puVar1[1] - 2 < 2) {
    FUN_142e28890(lVar3);
    if (puVar1[1] != 2) {
      return;
    }
  }
  else {
    if (puVar1[1] != 1) {
      return;
    }
    FUN_142e287f0(lVar3);
  }
  lVar3 = FUN_144da0df0(*(undefined4 *)(lVar3 + 0x9c));
  if ((*(byte *)(lVar3 + 0x28) & 0x10) == 0) {
    return;
  }
  *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) & 0xffffffef | *(uint *)(lVar3 + 0x30);
  *(undefined4 *)(lVar3 + 0x74) = 0;
  return;
}

