/* 1433f2b70 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001433f02c6) */
/* WARNING: Removing unreachable block (ram,0x0001433f02f9) */
/* WARNING: Removing unreachable block (ram,0x0001433f0306) */
/* WARNING: Removing unreachable block (ram,0x0001433f030f) */
/* WARNING: Removing unreachable block (ram,0x0001433f0318) */
/* WARNING: Removing unreachable block (ram,0x0001433f036d) */
/* WARNING: Removing unreachable block (ram,0x0001433f0385) */
/* WARNING: Removing unreachable block (ram,0x0001433f0373) */
/* WARNING: Removing unreachable block (ram,0x0001433f0389) */
/* WARNING: Removing unreachable block (ram,0x0001433f037c) */
/* WARNING: Removing unreachable block (ram,0x0001433f038b) */
/* WARNING: Removing unreachable block (ram,0x0001433f031e) */
/* WARNING: Removing unreachable block (ram,0x0001433f0326) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1433f2b70(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_14ab7f648 + 6)) == *(uint *)(_DAT_14ab7f648 + 6))) &&
       (*_DAT_14ab7f648 != 0)) {
      if ((ulonglong)*(uint *)(_DAT_149df7ad8 + 0x34) != 0) {
        uVar4 = 0;
        do {
          plVar3 = *(longlong **)(*(longlong *)(_DAT_149df7ad8 + 0x38) + uVar4 * 8);
          if ((*plVar3 == *_DAT_14ab7f648 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14ab7f648[1]))
             && (*(int *)((longlong)plVar3 + 0xc) == param_2)) {
            uVar1 = *(uint *)(plVar3 + 2);
            if (uVar1 == 0x1ffff) {
              return 0;
            }
            uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
            if ((~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) {
              return 0;
            }
            if ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000)) {
              return (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + *_DAT_14abbe2e8;
            }
            return 0;
          }
          uVar4 = uVar4 + 1;
        } while (*(uint *)(_DAT_149df7ad8 + 0x34) != uVar4);
      }
      return 0;
    }
  }
  return 0;
}

