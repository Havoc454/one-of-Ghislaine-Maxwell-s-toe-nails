/* 1426871d0 | Ghidra decompilation */

void FUN_1426871d0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  uVar1 = *(uint *)(lVar2 + 0x4b4);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_144fe1540(lRam000000014a95dee0 + 0x20ba0,*(undefined4 *)(lVar2 + 0x4b8 + lVar3));
      lVar3 = lVar3 + 4;
    } while ((ulonglong)uVar1 * 4 != lVar3);
  }
  *(undefined4 *)(lVar2 + 0x4b4) = 0;
  return;
}

