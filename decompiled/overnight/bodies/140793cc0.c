/* 140793cc0 | Ghidra decompilation */

undefined4 FUN_140793cc0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
  if (lVar2 != 0) {
    iVar1 = FUN_140793d00(lVar2);
    if (iVar1 != 0) {
      return 3;
    }
  }
  return 1;
}

