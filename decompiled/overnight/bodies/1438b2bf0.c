/* 1438b2bf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438b2bf0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_149e24cc0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_149e24cc0 + 6)) == *(uint *)(_DAT_149e24cc0 + 6))) &&
       (lVar3 = *_DAT_149e24cc0, lVar3 != 0)) {
      uVar4 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_149e24cc0[1]);
                    /* WARNING: Could not recover jumptable at 0x0001438b2c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)(lVar3 + uVar4))(lVar3 + uVar4,1);
      return;
    }
  }
  return;
}

