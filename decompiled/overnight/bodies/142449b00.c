/* 142449b00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142449b00(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499fc8f0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499fc8f0 + 6)) == *(uint *)(_DAT_1499fc8f0 + 6))) &&
       (*_DAT_1499fc8f0 != 0)) {
      *(undefined1 *)
       (*_DAT_1499fc8f0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499fc8f0[1]) + 0x14) = 7;
      return;
    }
  }
  return;
}

