/* 144a3f130 | Ghidra decompilation */

void FUN_144a3f130(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0x30) == '\x03')) {
    lVar1 = FUN_1455c2b30(*(undefined4 *)(lVar1 + 0x9c));
    if (lVar1 != 0) {
      *(byte *)(lVar1 + 0x14) = *(byte *)(lVar1 + 0x14) | 0x20;
    }
  }
  return;
}

