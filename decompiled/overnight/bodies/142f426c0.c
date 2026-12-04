/* 142f426c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f426c0(longlong *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  puVar2 = (undefined4 *)
           (*(longlong *)(*param_1 + 0x29d0) + (ulonglong)*(uint *)(param_1 + 1) * 0xc);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      puVar2 = puVar2 + 2;
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      puVar2 = puVar2 + 1;
    }
  }
  *puVar2 = _DAT_14abbef40;
  return;
}

