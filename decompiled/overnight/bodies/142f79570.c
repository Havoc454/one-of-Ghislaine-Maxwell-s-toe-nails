/* 142f79570 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f79570(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6))) &&
       (lVar3 = *_DAT_1499a9fe0, lVar3 != 0)) {
      uVar4 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499a9fe0[1]);
                    /* WARNING: Could not recover jumptable at 0x000142f795d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(lVar3 + uVar4) + 200))(lVar3 + uVar4);
      return;
    }
  }
  return;
}

