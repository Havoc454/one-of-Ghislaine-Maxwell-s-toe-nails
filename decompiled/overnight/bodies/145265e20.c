/* 145265e20 | Ghidra decompilation */

void FUN_145265e20(undefined8 *param_1,ulonglong param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  
  lVar2 = param_1[2];
  if ((code *)*param_1 != FUN_145265e40) {
                    /* WARNING: Could not recover jumptable at 0x000145265e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)();
    return;
  }
  if ((*(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0) == param_2) {
    lVar5 = FUN_145265ed0();
    if (lVar5 != 0) {
      cVar4 = FUN_145265ec0(*(undefined1 *)(lVar5 + 0x70));
      if (cVar4 != '\0') {
        FUN_144f280c0(lVar5);
      }
    }
    puVar3 = *(undefined8 **)(lVar2 + 0x68);
    if (puVar3 != (undefined8 *)0x0) {
      if (*(int *)(puVar3 + 2) != 1) {
        *(undefined1 *)(puVar3 + 0x464) = 0;
        return;
      }
      piVar1 = (int *)(puVar3 + 2);
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      *(undefined8 *)(lVar2 + 0x68) = 0;
    }
  }
  return;
}

