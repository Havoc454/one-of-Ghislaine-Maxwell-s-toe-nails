/* 144a3f140 | Ghidra decompilation */

void FUN_144a3f140(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined4 uStack_1c;
  
  lVar2 = *(longlong *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0x10);
  if (*(char *)(param_1 + 0x1f2) == '\0') {
    *(int *)(param_1 + 0x150) = iVar1;
    *(longlong *)(param_1 + 0x158) = lVar2;
    if ((*(int *)(param_1 + 0x140) == iVar1) && (*(longlong *)(param_1 + 0x148) == lVar2)) {
      *(undefined1 *)(param_1 + 0x1f2) = 1;
    }
    uVar3 = FUN_1431a6810(lVar2);
    *(undefined1 *)(param_1 + 0x1f1) = uVar3;
    FUN_1431a68a0(lVar2,&uStack_1c);
    *(undefined4 *)(param_1 + 0x160) = uStack_1c;
  }
  return;
}

