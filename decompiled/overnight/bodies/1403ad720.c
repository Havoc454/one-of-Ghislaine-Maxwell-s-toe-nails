/* 1403ad720 | Ghidra decompilation */

char thunk_FUN_1403ad730(void)

{
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar2 = FUN_144ecb080();
  if (lVar2 == 0) {
    lVar2 = FUN_144ffe940(0);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(lVar2 + 0x7c);
    lVar2 = FUN_144ffe940();
  }
  if ((lVar2 == 0) || (cVar1 = '\x02', (*(byte *)(lVar2 + 0x20ae) & 2) == 0)) {
    cVar1 = FUN_1403ad7a0(uVar3);
    cVar1 = cVar1 * '\x02' + '\x01';
  }
  return cVar1;
}

