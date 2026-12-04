/* 142971d70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_142971d70(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (((((*(int *)(param_2 + 0xa0) == _DAT_1498f78f0) &&
        (*(longlong *)(param_2 + 0x80) == _DAT_1498f78d0)) &&
       (*(longlong *)(param_2 + 0x78) == _DAT_1498f78c8)) &&
      (*(int *)(param_2 + 0xa4) == _DAT_1498f78f4)) ||
     ((((*(int *)(param_2 + 0x38) != _DAT_1498f78f0 ||
        (*(longlong *)(param_2 + 0x18) != _DAT_1498f78d0)) ||
       ((*(longlong *)(param_2 + 0x10) != _DAT_1498f78c8 ||
        (*(int *)(param_2 + 0x3c) != _DAT_1498f78f4)))) &&
      (*(longlong *)(param_2 + 0x20) != *(longlong *)(param_2 + 0x88))))) {
    *(undefined1 *)(lVar1 + 8) = 1;
  }
  return *(byte *)(lVar1 + 8) ^ 1;
}

