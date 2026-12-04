/* 143d82cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_1402e9480(void)

{
  char cVar1;
  float *pfVar2;
  ulonglong uVar3;
  undefined8 unaff_RSI;
  longlong unaff_GS_OFFSET;
  
  cVar1 = JumpTo_144f46290_144f46280();
  if (cVar1 == '\0') {
    uVar3 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
    cVar1 = FUN_145564830();
    if (cVar1 != '\0') {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      pfVar2 = (float *)0x14ab4b868;
      if ((*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8) & 6) == 0) {
        pfVar2 = (float *)0x14ab4a1a8;
      }
      return CONCAT71(0x14ab4a1,0.5 <= *pfVar2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3 & 0xffffffff;
}

