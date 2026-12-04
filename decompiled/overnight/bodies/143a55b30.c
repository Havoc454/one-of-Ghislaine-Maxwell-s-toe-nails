/* 143a55b30 | Ghidra decompilation */

void FUN_143a55b30(longlong param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *param_2;
  if ((*(uint *)(param_1 + 0xd0) & 0x1fc0000) != 0xc0000) {
    return;
  }
  if (*(uint *)(param_1 + 0x950) < 2) {
    if (iVar1 == -0x339f228d) {
      bVar2 = 4;
    }
    else {
      if (iVar1 != -0x4bb29672) {
        return;
      }
      bVar2 = 2;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x950) != 2) {
      return;
    }
    bVar2 = 4;
    if (iVar1 != 0x5589eab0) {
      return;
    }
  }
  *(byte *)(param_1 + 0x96f) = *(byte *)(param_1 + 0x96f) | bVar2;
  return;
}

