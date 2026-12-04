/* 1442e4090 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1442e4090(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = *param_1;
    *(undefined4 *)(lVar1 + 0x34) = *(undefined4 *)(param_2 + 8);
    if (*(int *)(param_2 + 0x20) == 1) {
                    /* WARNING: Could not recover jumptable at 0x0001442e40c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)(lVar1 + 0x18))(lVar1 + 0x18,lVar1,_DAT_149aa0608,0);
      return;
    }
  }
  return;
}

