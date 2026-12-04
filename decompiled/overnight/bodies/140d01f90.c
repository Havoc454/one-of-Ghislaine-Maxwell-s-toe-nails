/* 140d01f90 | Ghidra decompilation */

int thunk_FUN_140d01fa0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  puVar5 = (undefined4 *)(param_1 + 8);
  iVar10 = *(int *)(param_2 + 4);
  iVar2 = *(int *)((longlong)param_2 + 0x24);
  if (iVar2 == 0 && iVar10 != 0) {
    iVar2 = SynchronizeBufferedFilePosition();
    if (iVar2 < 0) {
      return -1;
    }
    iVar10 = *(int *)(param_2 + 4);
    iVar2 = *(int *)((longlong)param_2 + 0x24);
  }
  lVar7 = 0;
  iVar6 = 0;
  iVar9 = 4;
  if (3 < iVar2 - iVar10) {
code_r0x0001451d2295:
    iVar8 = iVar2 - iVar10;
    if (iVar9 < iVar2 - iVar10) {
      iVar8 = iVar9;
    }
    puVar4 = (undefined4 *)((longlong)iVar10 + param_2[2]);
    if (iVar8 == 4) {
      *puVar5 = *puVar4;
    }
    else if (iVar8 == 2) {
      *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
    }
    else {
      Import_memcpy_145f40560(puVar5,puVar4,(longlong)iVar8);
    }
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar8;
    return iVar6 + iVar8;
  }
  iVar9 = 4;
  if (iVar2 != iVar10) {
    Import_memcpy_145f40560(puVar5,(longlong)iVar10 + param_2[2],(longlong)(iVar2 - iVar10));
    iVar10 = *(int *)((longlong)param_2 + 0x24);
    iVar2 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar10;
    lVar7 = (longlong)iVar10 - (longlong)iVar2;
    puVar5 = (undefined4 *)((longlong)puVar5 + lVar7);
    iVar9 = 4 - (int)lVar7;
  }
  iVar6 = (int)lVar7;
  param_2[3] = param_2[3] + (longlong)iVar10;
  plVar1 = (longlong *)*param_2;
  if (iVar9 < *(int *)(param_2 + 5)) {
    iVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2[1],param_2[2]);
    *(int *)((longlong)param_2 + 0x24) = iVar2;
    *(undefined4 *)(param_2 + 4) = 0;
    if (-1 < iVar2) {
      iVar10 = 0;
      goto code_r0x0001451d2295;
    }
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2[1],puVar5,iVar9);
    if (-1 < (int)uVar3) {
      param_2[3] = param_2[3] + (ulonglong)uVar3;
      param_2[4] = 0;
      return iVar6 + uVar3;
    }
    param_2[4] = 0;
  }
  return -1;
}

