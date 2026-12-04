/* 1425260a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1425260a0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abbe940[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_14abbe940 + 6)) == *(uint *)(_DAT_14abbe940 + 6))) &&
       (lVar3 = *_DAT_14abbe940, lVar3 != 0)) {
      return CONCAT71((int7)((ulonglong)lVar3 >> 8),
                      *(int *)(lVar3 + 0xcd0 +
                              (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe940[1])) == param_2);
    }
  }
  return 0;
}

