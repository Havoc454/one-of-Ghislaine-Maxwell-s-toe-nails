/* 142b21c80 | Ghidra decompilation */

undefined8 FUN_142b21c80(uint *param_1,int *param_2)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar2 = (ulonglong)(uint)param_2[1];
  if (param_2[1] == *param_1) {
    uVar4 = (ulonglong)*(uint *)(**(longlong **)(param_1 + 2) + 4);
    uVar2 = 0;
    if (uVar4 != 0) {
      uVar2 = uVar4 * 8;
      uVar4 = 0;
      do {
        lVar1 = *(longlong *)(*(longlong *)(**(longlong **)(param_1 + 2) + 8) + uVar4);
        if (((lVar1 != 0) && (*(char *)(lVar1 + 0x34) == '\x01')) &&
           (*(int *)(lVar1 + 0x20) == *param_2)) {
          UNRECOVERED_JUMPTABLE_00 = (code *)(*(longlong **)(param_1 + 4))[1];
          if (**(longlong **)(param_1 + 4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000142b21cdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*UNRECOVERED_JUMPTABLE_00)(param_2);
            return uVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x000142b21cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*UNRECOVERED_JUMPTABLE_00)();
          return uVar3;
        }
        uVar4 = uVar4 + 8;
      } while (uVar2 != uVar4);
    }
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}

