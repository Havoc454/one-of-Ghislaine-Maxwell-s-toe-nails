/* 14310d8e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14310d8e0(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = _DAT_147f4b624 + 1;
  do {
    if ((int)(iVar2 - 2U) < 0) {
      return;
    }
    uVar1 = (ulonglong)(iVar2 - 2U & 0x7fffffff);
    iVar2 = iVar2 + -1;
  } while (*(int *)(_DAT_147f4b628 + 4 + uVar1 * 8) != param_2);
  if (_DAT_147f4b624 != iVar2) {
    *(undefined8 *)(_DAT_147f4b628 + uVar1 * 8) =
         *(undefined8 *)(_DAT_147f4b628 + (ulonglong)(_DAT_147f4b624 - 1) * 8);
  }
  _DAT_147f4b624 = _DAT_147f4b624 - 1;
  return;
}

