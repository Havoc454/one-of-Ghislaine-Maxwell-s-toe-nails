/* 14013e7d0 | Ghidra decompilation */

undefined1 thunk_FUN_14013e7e0(void)

{
  undefined8 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  uVar1 = FUN_144ecb080();
  lVar3 = FUN_144ffe940(uVar1);
  if ((lVar3 == 0) || (uVar2 = 2, (*(byte *)(lVar3 + 0x20ae) & 2) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

