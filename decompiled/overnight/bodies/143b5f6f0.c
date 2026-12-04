/* 143b5f6f0 | Ghidra decompilation */

undefined8 FUN_143b5f6f0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000143b5f701. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x40))(param_1 + 0xfU & 0xfffffffffffffff0);
  return uVar1;
}

