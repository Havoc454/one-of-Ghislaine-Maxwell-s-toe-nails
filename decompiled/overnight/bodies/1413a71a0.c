/* 1413a71a0 | Ghidra decompilation */

void FUN_1413a71a0(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  
  lVar2 = *param_1;
  uVar5 = *(uint *)(param_1 + 1);
  if (0 < *(int *)((longlong)param_1 + 0xc)) {
    iVar6 = *(int *)((longlong)param_1 + 0xc) + uVar5;
    do {
      lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x48) + (ulonglong)uVar5 * 8);
      lVar4 = FUN_144de7c70(*(undefined4 *)(lVar3 + 0x5c4));
      if (lVar4 != 0) {
        FUN_141199490(lVar2,lVar3,lVar4);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar6);
  }
  LOCK();
  pcVar1 = (char *)(lVar2 + 0xa8);
  *pcVar1 = *pcVar1 + -1;
  UNLOCK();
  if (*pcVar1 == '\0') {
    *(undefined4 *)(lVar2 + 0x44) = 0;
  }
  return;
}

