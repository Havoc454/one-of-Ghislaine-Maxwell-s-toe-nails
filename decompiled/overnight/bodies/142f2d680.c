/* 142f2d680 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f2d680(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14a02ceb8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_14a02ceb8 + 6)) == *(uint *)(_DAT_14a02ceb8 + 6))) &&
       (*_DAT_14a02ceb8 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x000142f2d6d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)*param_1 + 0x68))
                ((longlong *)*param_1,
                 *_DAT_14a02ceb8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14a02ceb8[1]));
      return;
    }
  }
  return;
}

