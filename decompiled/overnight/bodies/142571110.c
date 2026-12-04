/* 142571110 | Ghidra decompilation */

void FUN_142571110(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 == -0x7fffffff) {
                    /* WARNING: Could not recover jumptable at 0x000140005930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SetEvent(*(undefined8 *)(piVar2 + 2));
    return;
  }
  return;
}

