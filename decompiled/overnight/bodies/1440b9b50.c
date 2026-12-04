/* 1440b9b50 | Ghidra decompilation */

void FUN_1440b9b50(undefined1 (*param_1) [16],longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 != (undefined1 (*) [16])0x0) {
    *param_1 = ZEXT816(0);
    iVar1 = *(int *)(param_2 + 0x10);
    *(int *)param_1[1] = iVar1;
    if ((longlong)iVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined4 *)(*param_1 + lVar2) = *(undefined4 *)(param_2 + lVar2);
        lVar2 = lVar2 + 4;
      } while ((longlong)iVar1 * 4 != lVar2);
    }
    *(undefined8 *)(param_1[1] + 8) = *(undefined8 *)(param_2 + 0x18);
  }
  return;
}

