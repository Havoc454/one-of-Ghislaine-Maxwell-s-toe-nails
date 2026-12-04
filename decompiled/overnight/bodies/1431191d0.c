/* 1431191d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431191d0(uint *param_1,undefined2 *param_2)

{
  _DAT_147f56214 = _DAT_147f56214 + -1;
  _DAT_147f56218 = _DAT_147f56218 + ~*param_1;
  if (*(code **)(param_1 + 0x16) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001431191f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x16))
            ((longlong)param_1 + 0x17U & 0xfffffffffffffff0,*param_2,param_1[0x1c]);
  return;
}

