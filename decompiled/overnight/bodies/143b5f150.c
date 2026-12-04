/* 143b5f150 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143b5f150(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  if ((((uVar1 == 0x1ffff) ||
       (uVar2 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar1 & 0x1ffff) * 4),
       0x1ffff < (uVar1 ^ uVar2))) ||
      ((uVar2 & *(uint *)(_DAT_14ab7f648 + 6)) != *(uint *)(_DAT_14ab7f648 + 6))) ||
     (*_DAT_14ab7f648 == 0)) {
    return 0;
  }
  if (*(code **)(param_1 + 0x12) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000143b5f1a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(param_1 + 0x12))((longlong)param_1 + 0x17U & 0xfffffffffffffff0);
  return uVar3;
}

