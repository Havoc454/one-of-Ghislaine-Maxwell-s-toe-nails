/* 143be8570 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141fec1ce) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143be8570(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      plVar3 = (longlong *)
               (*_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]));
                    /* WARNING: Could not recover jumptable at 0x000141fec1df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x1e0))
                (plVar3,4,CONCAT71((int7)((ulonglong)_DAT_14abbe2e8 >> 8),1) & 0xffffffff,1);
      return;
    }
  }
  return;
}

