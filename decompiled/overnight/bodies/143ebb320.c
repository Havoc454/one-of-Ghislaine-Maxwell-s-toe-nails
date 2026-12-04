/* 143ebb320 | Ghidra decompilation */

bool FUN_143ebb320(void)

{
  longlong *plVar1;
  bool bVar2;
  
  puRam00000001498f9d50 = &UNK_146187c20;
  plVar1 = (longlong *)FUN_140324530();
  bVar2 = true;
  if ((lRam00000001498f9d60 == 0) && (lRam00000001498f9d58 == 0)) {
    bVar2 = *plVar1 == 0x1498f9d50;
  }
  return bVar2;
}

