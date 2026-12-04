/* 1433f2bd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433f2bd0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (*(uint *)(_DAT_149df7ad8 + 0x24) != 0) {
    uVar2 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(_DAT_149df7ad8 + 0x28) + uVar2 * 8);
      if (*(int *)(lVar1 + 0x60) == param_2) {
        *(undefined4 *)(lVar1 + 0x60) = 0xffffffff;
        *(undefined4 *)(lVar1 + 0x38) = 5;
        return;
      }
      uVar2 = uVar2 + 1;
    } while (*(uint *)(_DAT_149df7ad8 + 0x24) != uVar2);
  }
  return;
}

