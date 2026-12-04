/* 144b013a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144b013a0(longlong param_1)

{
  longlong lVar1;
  undefined1 uStack_1;
  
  if (param_1 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x762) = *(byte *)(param_1 + 0x762) & 0xfd;
  *(undefined4 *)(param_1 + 0xadc) = _DAT_14abbef40;
  lVar1 = FUN_1452c44c0(*(undefined8 *)(param_1 + 0x10));
  if (lVar1 != 0) {
    uStack_1 = 0;
    FUN_140264ac0(lVar1,0x73030e66,&uStack_1,0x8000);
  }
  return;
}

