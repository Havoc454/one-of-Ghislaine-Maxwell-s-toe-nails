/* 1403249f0 | Ghidra decompilation */

undefined8 thunk_FUN_140324a00(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x30) == '\x04') {
    lVar1 = FUN_140233a50(*(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x60));
    if ((lVar1 != 0) && (*(char *)(lVar1 + 0x13a) != '\0')) {
      return 3;
    }
  }
  else {
    if (*(char *)(param_1 + 0x30) != '\x03') {
      return 1;
    }
    lVar1 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
    if ((*(longlong *)(lVar1 + 0x58) != 0) &&
       (*(char *)(*(longlong *)(lVar1 + 0x58) + 0xcb) != '\0')) {
      return 3;
    }
  }
  return 1;
}

