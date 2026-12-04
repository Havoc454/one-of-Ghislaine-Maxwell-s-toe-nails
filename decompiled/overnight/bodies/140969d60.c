/* 140969d60 | Ghidra decompilation */

char thunk_FUN_140969d70(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
  if ((lVar3 == 0) || (*(char *)(lVar3 + 0x69) == '\0')) {
    uVar1 = *(undefined4 *)(param_1 + 0x9c);
    lVar3 = FUN_144e59150(uVar1);
    if ((byte)((*(byte *)(lVar3 + 0x2b) & 2) >> 1 & (*(byte *)(lVar3 + 0x2b) ^ 1)) == 0) {
      cVar2 = FUN_144e71070(uVar1);
      return cVar2 + '\x01';
    }
  }
  return '\x03';
}

