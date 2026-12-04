/* 1402edff0 | Ghidra decompilation */

undefined1 thunk_FUN_1402ee000(longlong param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0x30) == '\x02') {
    lVar2 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
    if (lVar2 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 1;
      if ((*(char *)(lVar2 + 0x6e0) == '\x0e') ||
         (((*(byte *)(lVar2 + 0x2f8) & 1) != 0 && (0xfd < (byte)(*(char *)(param_1 + 0xfa) - 0xeU)))
         )) {
        uVar1 = 3;
      }
    }
  }
  return uVar1;
}

