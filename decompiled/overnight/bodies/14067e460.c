/* 14067e460 | Ghidra decompilation */

undefined1 thunk_FUN_14067e470(longlong param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x30) == '\x03') {
    lVar2 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
    if ((lVar2 == 0) || (*(char *)(lVar2 + 0x6a) == '\0')) {
      lVar2 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
      if ((*(byte *)(lVar2 + 0x10) & 0x10) == 0) goto code_r0x00014067e47b;
    }
    uVar1 = 3;
  }
  else {
code_r0x00014067e47b:
    uVar1 = 1;
  }
  return uVar1;
}

