/* 1413c41a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_1413c41b0(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*_DAT_149fe6508 + 0x10))
                    (_DAT_149fe6508,*(undefined4 *)(param_1 + 8),param_1 + 0x20,param_1 + 0xc);
  iVar2 = FUN_140e4f0d0(*(undefined4 *)(param_1 + 0x1c));
  return iVar1 + 0x20 + iVar2;
}

