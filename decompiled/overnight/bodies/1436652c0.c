/* 1436652c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1436652c0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  iVar1 = (int)param_1[1];
  *(undefined4 *)(lVar2 + 0x14) = _DAT_14abbef40;
  if (*(int *)(lVar2 + 0x1c) != 0) {
    FUN_14043a560(lVar2 + 0x18);
  }
  if (*(int *)(lVar2 + 0x44) == 0) {
    return;
  }
  if (iVar1 != -1) {
    if (*(char *)(lVar2 + 100) == '\0') {
      if (*(int *)(lVar2 + 0x60) == iVar1) {
        return;
      }
      if (*(int *)(lVar2 + 0x54) != 0) {
        lVar3 = 0;
        uVar4 = 0;
        do {
          FUN_145002750(*(longlong *)(lVar2 + 0x58) + lVar3,iVar1);
          uVar4 = uVar4 + 1;
          lVar3 = lVar3 + 0x10;
        } while (uVar4 < *(uint *)(lVar2 + 0x54));
      }
    }
    *(int *)(lVar2 + 0x60) = iVar1;
  }
  return;
}

