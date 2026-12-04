/* 143921d50 | Ghidra decompilation */

void FUN_143921d50(void)

{
  ushort *puVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iStack_c;
  
  lVar5 = lRam000000014a95dee0;
  LOCK();
  puVar1 = (ushort *)(*(longlong *)(lRam000000014a95dee0 + 0x20ec0) + 0x436);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  iStack_c = 0;
  FUN_1400c00a0(*(longlong *)(lVar5 + 0x20ec0),
                *(longlong *)(lVar5 + 0x20ec0) + 0x34 + (ulonglong)uVar3 * 4,
                *(longlong *)(lVar5 + 0x20eb8) + 0x8af0,*(longlong *)(lVar5 + 0x20eb8) + 0x28,
                &iStack_c);
  lVar5 = *(longlong *)(lVar5 + 0x20eb8);
  if ((iStack_c != 0) && ((bRam000000014a95dea8 & 1) != 0)) {
    LOCK();
    *(short *)(lVar5 + 0x20b20) = *(short *)(lVar5 + 0x20b20) + (short)iStack_c;
    UNLOCK();
    if ((*(longlong *)(lVar5 + 0x20b10) == 0) &&
       ((*(ushort *)(lVar5 + 0x20b40) < 0x10 && (*(int *)(lVar5 + 0x6b8) != 0)))) {
      FUN_1450f6b70(lVar5 + 0x28);
    }
  }
  LOCK();
  psVar2 = (short *)(lVar5 + 0x20b48);
  sVar4 = *psVar2;
  *psVar2 = *psVar2 + 1;
  iVar6 = iRam000000014a95ddd8;
  UNLOCK();
  iVar7 = iRam000000014a95ddd8;
  if ((short)(sVar4 + 1) == *(short *)(lVar5 + 0x20b46)) {
    LOCK();
    UNLOCK();
    iVar7 = iRam000000014a95ddd8 + -0x80000000;
    if (iRam000000014a95ddd8 != 0) {
      iRam000000014a95dddc = iRam000000014a95ddd8;
      iRam000000014a95ddd8 = iRam000000014a95ddd8 + -0x80000000;
                    /* WARNING: Could not recover jumptable at 0x000140007333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ReleaseSemaphore(uRam000000014a95dde0,iVar6,0);
      return;
    }
  }
  iRam000000014a95ddd8 = iVar7;
  return;
}

