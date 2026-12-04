/* 1402252c0 | Ghidra decompilation */

longlong thunk_FUN_1402252d0(longlong param_1)

{
  undefined7 uVar2;
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if ((*(byte *)(lVar1 + 0x9b) & 4) != 0) {
    uVar2 = (undefined7)((ulonglong)lVar1 >> 8);
    if (*(char *)(param_1 + 0x30) == '\x02') {
      return CONCAT71(uVar2,1);
    }
    lVar1 = CONCAT71(uVar2,3);
    if ((*(uint *)(param_1 + 0xb4) & 0x3e) != 6) {
      return lVar1;
    }
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),2);
}

