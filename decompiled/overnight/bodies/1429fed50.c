/* 1429fed50 | Ghidra decompilation */

undefined8 FUN_1429fed50(undefined4 *param_1)

{
  char cVar1;
  longlong lVar2;
  int iStack_14;
  
  cVar1 = *(char *)(param_1 + 1);
  FUN_1454bfed0(&iStack_14,*param_1);
  if ((((iStack_14 == 0) || (lVar2 = FUN_144f61f30(iStack_14), lVar2 == 0)) ||
      (*(char *)(lVar2 + 0x344) == '\a')) ||
     (lVar2 = FUN_144f61f30(iStack_14), *(longlong *)(lVar2 + 0x378) == 0)) {
    return 0;
  }
  if (cVar1 != '\0') {
    lVar2 = FUN_144f61f30(iStack_14);
    cVar1 = (**(code **)(**(longlong **)(lVar2 + 0x378) + 0xe8))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

