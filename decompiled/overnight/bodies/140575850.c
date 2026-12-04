/* 140575850 | Ghidra decompilation */

void FUN_140575850(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  lVar3 = *param_1;
  LOCK();
  piVar1 = (int *)(lVar3 + 0x14);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  uVar4 = iVar2 + 1;
  if (uVar4 < *(uint *)(lVar3 + 0x10)) {
    do {
      FUN_145285440(*(undefined8 *)(*(longlong *)(lVar3 + 0x20 + (ulonglong)uVar4 * 8) + 0x728));
      LOCK();
      piVar1 = (int *)(lVar3 + 0x14);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      uVar4 = iVar2 + 1;
    } while (uVar4 < *(uint *)(lVar3 + 0x10));
  }
  return;
}

