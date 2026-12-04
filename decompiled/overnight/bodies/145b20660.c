/* 145b20660 | Ghidra decompilation */

void FUN_145b20660(undefined8 *param_1)

{
  param_1 = (undefined8 *)*param_1;
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 3) = 8;
  if ((code *)param_1[0xe] == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001458beacd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[0xe])
            ((longlong)param_1 + 0x2fU & 0xfffffffffffffff0,*(undefined4 *)(param_1 + 1),8,*param_1)
  ;
  return;
}

