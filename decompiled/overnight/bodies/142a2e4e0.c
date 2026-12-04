/* 142a2e4e0 | Ghidra decompilation */

void FUN_142a2e4e0(undefined8 *param_1,longlong *param_2)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)*param_1;
  FUN_140669ef0();
                    /* WARNING: Could not recover jumptable at 0x0001411ffa25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x108))
            (param_2,CONCAT71((int7)((ulonglong)param_2 >> 8),uVar1) & 0xffffffff);
  return;
}

