/* 144c56060 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144c56060(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_14ab56668 + 6)) == *(uint *)(_DAT_14ab56668 + 6))) &&
       (*_DAT_14ab56668 != 0)) {
      lVar3 = *_DAT_14ab56668 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14ab56668[1]);
      if ((*(ulonglong *)(lVar3 + 0x518) & 0x10) == 0) {
        *(ulonglong *)(lVar3 + 0x518) = *(ulonglong *)(lVar3 + 0x518) | 0x10;
      }
      *(undefined4 *)(lVar3 + 0x778) = 0xe;
      return;
    }
  }
  return;
}

