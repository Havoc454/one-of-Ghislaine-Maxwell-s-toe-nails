/* 1433ca3d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433ca3d0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint uStack_34;
  uint *puStack_30;
  code *pcStack_28;
  code *pcStack_20;
  code *pcStack_18;
  
  lVar2 = *param_1;
  lVar1 = *(longlong *)(lVar2 + 0x740);
  if (lVar1 != param_2) {
    lVar1 = *(longlong *)(lVar2 + 0x748);
    if (lVar1 != param_2) {
      return;
    }
    iVar4 = (*(int *)(lVar2 + 0xd0) << 7) >> 0x19;
    if (iVar4 == 0xd) {
      cVar3 = FUN_14036b000(lVar1);
      if ((cVar3 == '\0') && (cVar3 = FUN_140e246c0(lVar1), cVar3 == '\0')) {
        return;
      }
      if (*(longlong *)(lVar2 + 0x10) == 0) {
        uStack_34 = 0x1ffff;
      }
      else {
        uStack_34 = (uint)((ulonglong)(*(longlong *)(lVar2 + 0x10) - *_DAT_14abb6918) /
                          (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        uStack_34 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_34 * 4) & 0xfffe0000 | uStack_34
        ;
      }
    }
    else {
      if (iVar4 != 0xc) {
        return;
      }
      cVar3 = FUN_140e25cb0(lVar1);
      if (cVar3 == '\0') {
        return;
      }
      if (*(longlong *)(lVar2 + 0x10) == 0) {
        uStack_34 = 0x1ffff;
      }
      else {
        uStack_34 = (uint)((ulonglong)(*(longlong *)(lVar2 + 0x10) - *_DAT_14abb6918) /
                          (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        uStack_34 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_34 * 4) & 0xfffe0000 | uStack_34
        ;
      }
    }
    pcStack_28 = FUN_1433c92a0;
    puStack_30 = &uStack_34;
    pcStack_20 = FUN_1413b41f0;
    pcStack_18 = NoOp_140004380;
    FUN_1402e5b80(4);
    return;
  }
  iVar4 = (*(int *)(lVar2 + 0xd0) << 7) >> 0x19;
  if (iVar4 == 7) {
    cVar3 = FUN_140e22680(lVar1);
    if (cVar3 == '\0') {
      return;
    }
    if (*(longlong *)(lVar2 + 0x10) == 0) {
      uStack_34 = 0x1ffff;
    }
    else {
      uStack_34 = (uint)((ulonglong)(*(longlong *)(lVar2 + 0x10) - *_DAT_14abb6918) /
                        (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
      uStack_34 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_34 * 4) & 0xfffe0000 | uStack_34;
    }
  }
  else {
    if (iVar4 != 6) {
      return;
    }
    cVar3 = FUN_140e218b0(lVar1);
    if ((cVar3 == '\0') && (cVar3 = FUN_140e216b0(lVar1), cVar3 == '\0')) {
      return;
    }
    if (*(longlong *)(lVar2 + 0x10) == 0) {
      uStack_34 = 0x1ffff;
    }
    else {
      uStack_34 = (uint)((ulonglong)(*(longlong *)(lVar2 + 0x10) - *_DAT_14abb6918) /
                        (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
      uStack_34 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_34 * 4) & 0xfffe0000 | uStack_34;
    }
  }
  pcStack_28 = FUN_1433c92a0;
  puStack_30 = &uStack_34;
  pcStack_20 = FUN_1413b41f0;
  pcStack_18 = NoOp_140004380;
  FUN_1402e5b80(4);
  return;
}

