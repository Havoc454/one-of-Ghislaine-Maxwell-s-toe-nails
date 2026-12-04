/* 142cc1930 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cc1930(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  lVar2 = param_1[1];
  if (*(longlong *)(lVar1 + 0x10) != 0) {
    lVar4 = FUN_144dd79f0(*(undefined4 *)(*(longlong *)(lVar1 + 0x10) + 0x9c));
    if (lVar4 != 0) {
      cVar3 = FUN_1451565c0(*(undefined4 *)(lVar1 + 0x980),*(undefined4 *)(lVar1 + 0x998));
      if (cVar3 != '\0') {
        FUN_1419f18e0(lVar4,lVar1 + 0x940);
        if (*(int *)(lVar1 + 0x980) != -1) {
          *(undefined4 *)(lVar1 + 0x980) = 0xffffffff;
        }
      }
    }
    *(int *)(lVar1 + 0x924) = (int)lVar2;
    *(undefined4 *)(lVar1 + 0x920) = _DAT_14abbef40;
  }
  return;
}

