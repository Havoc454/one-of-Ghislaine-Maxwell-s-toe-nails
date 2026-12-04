/* 14078b8f0 | Ghidra decompilation */

bool thunk_FUN_14078b900(void)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  
  cVar2 = FUN_1401a2230();
  if ((cVar2 != '\0') && (lRam000000014ab56e38 != 0)) {
    uVar1 = *(undefined4 *)(lRam000000014ab56e38 + 0x9c);
    lVar3 = FUN_144dd7540(uVar1);
    if (((lVar3 == 0) || ((*(byte *)(lVar3 + 0x4b1) & 1) == 0)) &&
       (lVar3 = FUN_144eda700(uVar1), lVar3 != 0)) {
      return *(char *)(lVar3 + 0xf864) == '\x02';
    }
  }
  return false;
}

