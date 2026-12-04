/* 14380c8d0 | Ghidra decompilation */

void FUN_14380c8d0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144ed8740(*(undefined4 *)(*(longlong *)(*param_1 + 0x10) + 0x9c));
  if (lVar1 != 0) {
    *(byte *)(lVar1 + 0x98) = *(byte *)(lVar1 + 0x98) | 4;
  }
  return;
}

