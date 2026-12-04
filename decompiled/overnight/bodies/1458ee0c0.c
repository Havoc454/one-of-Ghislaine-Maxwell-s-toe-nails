/* 1458ee0c0 | Ghidra decompilation */

void FUN_1458ee0c0(void)

{
  code *pcVar1;
  
  if (DAT_14875b588 != '\x01') {
    return;
  }
  if (lRam0000000149dc62c8 == 0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_141c03810();
  DAT_14875b588 = 0;
  return;
}

