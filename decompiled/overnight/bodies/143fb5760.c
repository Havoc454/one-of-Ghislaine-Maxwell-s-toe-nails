/* 143fb5760 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_1440f8520(void)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  
  if ((_DAT_14ab56e38 == 0) ||
     ((lVar1 = FUN_144ef6280(*(undefined4 *)(_DAT_14ab56e38 + 0x9c)), lVar1 != 0 &&
      (((*(byte *)(lVar1 + 0x73) & 0x40) != 0 || ((*(byte *)(lVar1 + 0xff) & 0x40) != 0)))))) {
    return 0;
  }
  InitObject_VTable_14670d520_144da3570(auStack_18);
  uVar2 = JumpTo_144da3560_144da3550(uStack_10);
  return uVar2 ^ 1;
}

