/* 144885cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144885cd0(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar4 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar4 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        (uVar4 = uVar4 & 0x7fe0000, uVar4 == (uVar1 & 0xfffe0000))) &&
       (lVar2 = *_DAT_14abbe8c8, lVar2 != 0)) {
      uVar3 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe8c8[1]);
                    /* WARNING: Could not recover jumptable at 0x000144885d2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(lVar2 + uVar3) + 0x148))
                (lVar2 + uVar3,CONCAT71((int7)((ulonglong)lVar2 >> 8),1),
                 CONCAT71((uint7)(uint3)(uVar4 >> 8),1),1);
      return;
    }
  }
  return;
}

