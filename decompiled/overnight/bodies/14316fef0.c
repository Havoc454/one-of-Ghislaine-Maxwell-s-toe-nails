/* 14316fef0 | Ghidra decompilation */

void FUN_14316fef0(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  longlong *plVar2;
  
  iVar1 = param_2[1];
  if (iVar1 != 0) {
    plVar2 = (longlong *)(*(longlong *)(param_2 + 2) + 0x10);
    do {
      if ((int)plVar2[-2] != 0) {
        *(undefined4 *)(plVar2 + -2) = 0;
        *(undefined4 *)((longlong)plVar2 + -4) = 0;
        if (*plVar2 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar2 + -1) = 0;
        *plVar2 = 0;
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
      }
      plVar2 = plVar2 + 3;
    } while (iVar1 != 0);
  }
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

