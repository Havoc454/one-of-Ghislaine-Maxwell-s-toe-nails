/* 14410bb70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141fd7cb0(longlong param_1)

{
  short *psVar1;
  undefined4 uVar2;
  bool bVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xfe8);
  if ((lVar4 == 0) || (*(longlong *)(lVar4 + 0x80) != *(longlong *)(lRam00000001499aad30 + 0x3960)))
  {
    bVar3 = false;
  }
  else {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    bVar3 = true;
    psVar1 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4);
    *psVar1 = *psVar1 + 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  lVar4 = FUN_144e59150(uVar2);
  if ((*(byte *)(lVar4 + 0x10) & 4) == 0) {
    lVar4 = FUN_144e525d0(uVar2);
    if (lVar4 != 0) {
      FUN_140c528b0(lVar4);
    }
  }
  if (bVar3) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    psVar1 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4);
    *psVar1 = *psVar1 + -1;
  }
  return;
}

