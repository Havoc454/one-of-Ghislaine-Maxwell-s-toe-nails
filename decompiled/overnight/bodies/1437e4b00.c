/* 1437e4b00 | Ghidra decompilation */

void FUN_1437e4b00(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *(longlong *)(*param_1 + 0x80);
  if (lVar1 != 0) {
    plVar2 = *(longlong **)(lVar1 + 0x28);
    if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001437e4b3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x68))
                (plVar2,lVar1,
                 CONCAT71((int7)((ulonglong)param_2 >> 8),(char)param_1[1]) & 0xffffffff);
      return;
    }
  }
  return;
}

