/* 144111fa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144111fa0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbe030 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0x14) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe040 + 0x140) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001401510aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbe018 + 0xa0) + 0x10))
                (*(longlong **)(_DAT_14abbe018 + 0xa0),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbe040 + 0x140) +
                 uVar1 * *(longlong *)(_DAT_14abbe040 + 0x148));
      return;
    }
  }
  return;
}

