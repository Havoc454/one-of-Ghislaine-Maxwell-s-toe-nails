/* 1456acbb0 | Ghidra decompilation */

void FUN_1456acbb0(longlong *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  longlong *plVar3;
  
  if (*param_2 == 3) {
    *(undefined4 *)(*param_1 + 8) = 0;
    cVar2 = FUN_140aff950();
    if (cVar2 != '\0') {
      plVar3 = (longlong *)(**(code **)(*plRam000000014a922f98 + 0x30))();
                    /* WARNING: Could not recover jumptable at 0x0001458fd784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x178))(plVar3,1,*(code **)(*plVar3 + 0x178));
      return;
    }
  }
  else if (*param_2 == 2) {
    piVar1 = (int *)(*param_1 + 8);
    *piVar1 = *piVar1 + 1;
  }
  return;
}

