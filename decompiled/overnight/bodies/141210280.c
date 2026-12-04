/* 141210280 | Ghidra decompilation */

ulonglong FUN_141210280(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  ulonglong uVar2;
  
  if ((code *)*param_1 != FUN_145220b80) {
                    /* WARNING: Could not recover jumptable at 0x00014121029a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)*param_1)(param_2);
    return uVar2;
  }
  cVar1 = FUN_145220bb0();
  if (cVar1 == '\0') {
    return 0;
  }
  return (ulonglong)*(byte *)(param_2 + 0x44) & 0xffffffffffffff01;
}

