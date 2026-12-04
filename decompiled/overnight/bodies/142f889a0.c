/* 142f889a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f889a0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6))) &&
       (*_DAT_1499a9fe0 != 0)) {
      lVar3 = *param_1;
                    /* WARNING: Could not recover jumptable at 0x000142f889f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x18))
                (lVar3,*_DAT_1499a9fe0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499a9fe0[1]),
                 *(undefined8 *)(lVar3 + 0x28));
      return;
    }
  }
  return;
}

