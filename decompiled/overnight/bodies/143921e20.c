/* 143921e20 | Ghidra decompilation */

void FUN_143921e20(void)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = lRam000000014a95dee0;
  if (cRam0000000146d30fec == '\x01') {
    LOCK();
    piVar1 = (int *)(lRam000000014a95dee0 + 0x20e90);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 != 0) {
      *(int *)(lVar3 + 0x20e94) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x000140007333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ReleaseSemaphore(*(undefined8 *)(lVar3 + 0x20e98),iVar2,0);
      return;
    }
  }
  return;
}

