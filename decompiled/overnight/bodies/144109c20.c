/* 144109c20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144109c20(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbeed8 + (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc) * 2
           );
  if (uVar1 != 0xffff) {
    if (*_DAT_14abbeee8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014148917b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)*_DAT_14abbeec0 + 0x10))
                ((longlong *)*_DAT_14abbeec0,*(uint *)(param_1 + 0x9c),
                 *_DAT_14abbeee8 + uVar1 * _DAT_14abbeee8[1]);
      return;
    }
  }
  return;
}

