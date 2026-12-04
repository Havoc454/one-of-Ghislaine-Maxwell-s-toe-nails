/* 1439c5eb0 | Ghidra decompilation */

void thunk_FUN_1410c1730(void)

{
  longlong lVar1;
  
  if ((lRam0000000149c34f80 != 0) && (cRam0000000149c377f8 == '\x01')) {
    lVar1 = JumpTo_144edb7b0_14526f780(*(undefined4 *)(lRam0000000149c34f80 + 0x9c));
    FUN_1410c1840(uRam0000000149c3773c >> 10 & 1,uRam0000000149c3773c >> 7 & 1);
    FUN_1410c17a0();
    FUN_1410c18f0(lVar1 + 0x18a0);
  }
  lRam0000000149c34f80 = 0;
  return;
}

