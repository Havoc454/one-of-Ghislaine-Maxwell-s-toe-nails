/* 143b4a6c0 | Ghidra decompilation */

void FUN_143b4a6c0(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  
  lVar3 = *param_1;
  uVar5 = *(uint *)(param_1 + 1);
  if (0 < *(int *)((longlong)param_1 + 0xc)) {
    iVar6 = *(int *)((longlong)param_1 + 0xc) + uVar5;
    do {
      lVar2 = *(longlong *)(*(longlong *)(lVar3 + 0x48) + (ulonglong)uVar5 * 8);
      lVar4 = FUN_1404e2c40(*(undefined4 *)(lVar2 + 0x4f4));
      if (lVar4 != 0) {
        FUN_140ac0650(lVar3,lVar2,lVar4);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar6);
  }
  LOCK();
  pcVar1 = (char *)(lVar3 + 0xa8);
  *pcVar1 = *pcVar1 + -1;
  UNLOCK();
  if (*pcVar1 == '\0') {
    *(undefined4 *)(lVar3 + 0x44) = 0;
  }
  return;
}

