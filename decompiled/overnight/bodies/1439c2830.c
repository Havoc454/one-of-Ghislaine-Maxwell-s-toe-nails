/* 1439c2830 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1426b0980(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  lVar3 = _DAT_14ab56e30;
  lVar2 = _DAT_149c3b738;
  if (_DAT_149c3b738 == 0) {
    iRam00000001477b10a8 = 0;
  }
  else {
    lVar4 = FUN_1440fc310(*(undefined8 *)(_DAT_14ab56e30 + 0x40),0x2001a);
    iVar1 = *(int *)(*(longlong *)(lVar3 + 0xfa8) + 0x14 +
                    (ulonglong)(uint)(int)*(short *)(lVar4 + 0x134) * 0x18);
    iVar5 = 2;
    if (2 < iVar1) {
      iVar5 = iVar1;
    }
    iRam00000001477b10a8 = (*(int *)(lVar2 + 0xc) - (iVar5 + *(int *)(lVar2 + 0x10))) + 2;
  }
  return;
}

