/* 1443aee80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1443aee80(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if ((param_1 == 0) || (uVar1 = *(uint *)(param_1 + 0xc), 9 < uVar1)) {
    return;
  }
  if ((0x150U >> (uVar1 & 0x1f) & 1) == 0) {
    if ((0x2a0U >> (uVar1 & 0x1f) & 1) == 0) {
      return;
    }
    if (_DAT_14a924088 == (longlong *)0x0) {
      return;
    }
    lVar2 = *_DAT_14a924088;
    uVar3 = 0;
  }
  else {
    if (_DAT_14a924088 == (longlong *)0x0) {
      return;
    }
    lVar2 = *_DAT_14a924088;
    uVar3 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001443aeec9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x10))(_DAT_14a924088,uVar3);
  return;
}

