/* 144113ee0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144113ee0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbe030 + (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024) * 2
           );
  if (uVar1 != 0xffff) {
    if (*_DAT_14abbe040 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140150aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)*_DAT_14abbe018 + 0x10))
                ((longlong *)*_DAT_14abbe018,*(uint *)(param_1 + 0x9c),
                 *_DAT_14abbe040 + uVar1 * _DAT_14abbe040[1]);
      return;
    }
  }
  return;
}

