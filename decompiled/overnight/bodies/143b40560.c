/* 143b40560 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b40560(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((uVar1 == 0xffffffff) || (uVar2 = uVar1 & 0x7fffffff, 0x27 < uVar2)) {
    return;
  }
  if ((int)uVar1 < 0) {
    FUN_1458ca930((ulonglong)uVar2 * 0x30 + 0x147c26be0);
  }
  else {
    *(undefined1 *)((ulonglong)uVar2 * 0x50 + 0x147c273a4) = 0;
  }
  FUN_140ddc770();
  uRam000000014928d7b8 = _DAT_14abbef40;
  return;
}

