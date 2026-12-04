/* 1433c85b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433c85b0(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_14ab7f648 + 6)) == *(uint *)(_DAT_14ab7f648 + 6))) &&
       (*_DAT_14ab7f648 != 0)) {
      puVar1 = (uint *)(*_DAT_14ab7f648 + 0x70 +
                       (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14ab7f648[1]));
      *puVar1 = *puVar1 | 0x4000000;
    }
  }
  return;
}

