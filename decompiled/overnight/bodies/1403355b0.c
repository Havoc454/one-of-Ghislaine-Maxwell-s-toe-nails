/* 1403355b0 | Ghidra decompilation */

char thunk_FUN_1403355c0(void)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = FUN_144ecb080();
  uVar2 = 0xffffffff;
  if (lVar1 != 0) {
    uVar2 = *(undefined4 *)(lVar1 + 0x78);
  }
  lVar1 = FUN_1451f1730(uVar2);
  return (lVar1 != 0) * '\x02' + '\x01';
}

