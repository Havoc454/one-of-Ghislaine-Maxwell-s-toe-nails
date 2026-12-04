/* 143b5f650 | Ghidra decompilation */

undefined8 FUN_143b5f650(longlong param_1,longlong param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x40);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) || (*(int *)(param_2 + 0x30) < 1)) {
    return CONCAT71((int7)((ulonglong)UNRECOVERED_JUMPTABLE >> 8),1);
  }
                    /* WARNING: Could not recover jumptable at 0x000143b5f678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)
                    (param_1 + 0xfU & 0xfffffffffffffff0,
                     *(undefined4 *)(param_2 + 0x9c + (ulonglong)*(byte *)(param_2 + 0x34) * 0x38));
  return uVar1;
}

