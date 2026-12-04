/* 143f2d310 | Ghidra decompilation */

void FUN_143f2d310(int param_1)

{
  short *psVar1;
  longlong unaff_GS_OFFSET;
  
  if ((param_1 == 4) || (param_1 == 8)) {
    psVar1 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xfd8);
    *psVar1 = *psVar1 + 1;
  }
  return;
}

