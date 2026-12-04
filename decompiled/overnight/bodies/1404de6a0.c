/* 1404de6a0 | Ghidra decompilation */

char thunk_FUN_1404de6b0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
  if (lVar2 != 0) {
    if ((*(short *)(lVar2 + 0x6b0) != -1) && (*(short *)(lVar2 + 0x6b4) != -1)) {
      return '\x01';
    }
    if (*(char *)(lVar2 + 0x709) != '\0') {
      return '\x01';
    }
    if (*(char *)(lVar2 + 0x70a) != '\0') {
      return '\x01';
    }
    if (*(char *)(lVar2 + 0x70b) != '\0') {
      return '\x01';
    }
    if ((*(longlong *)(lVar2 + 0x710) != 0) &&
       (*(longlong *)(*(longlong *)(lVar2 + 0x710) + 0x38) != 0)) {
      return '\x01';
    }
    if (-1 < *(int *)(lVar2 + 0x718)) {
      return '\x01';
    }
  }
  cVar1 = FUN_144dc1de0(*(undefined4 *)(param_1 + 0x9c));
  return '\x02' - cVar1;
}

