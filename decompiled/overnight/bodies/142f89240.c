/* 142f89240 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f89240(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_14ab56668 + 6)) == *(uint *)(_DAT_14ab56668 + 6))) &&
       (*_DAT_14ab56668 != 0)) {
      pbVar1 = (byte *)(*_DAT_14ab56668 + 0xb29 +
                       (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14ab56668[1]));
      *pbVar1 = *pbVar1 | 0x20;
    }
  }
  return;
}

