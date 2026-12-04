/* 142eac8e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142eac8e0(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar2 = *param_1;
  lVar3 = param_1[1];
  uVar1 = *(ushort *)(lVar2 + 0x18);
  lVar6 = *(longlong *)(lVar2 + 0x10);
  iVar4 = FUN_1419eecd0(lVar6,uVar1,lVar3);
  if (iVar4 == -1) {
    if (lVar3 == 0) {
      uVar5 = 0x1ffff;
    }
    else {
      uVar5 = (uint)((ulonglong)(lVar3 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1)
                    ) & 0x1ffff;
      uVar5 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar5 * 4) & 0xfffe0000 | uVar5;
    }
    if (uVar1 == *(ushort *)(lVar2 + 0x1a)) {
      FUN_145802b40(lVar2 + 0x10,uVar1 + 0x10);
      uVar1 = *(ushort *)(lVar2 + 0x18);
      lVar6 = *(longlong *)(lVar2 + 0x10);
    }
    *(ushort *)(lVar2 + 0x18) = uVar1 + 1;
    *(uint *)(lVar6 + (ulonglong)uVar1 * 4) = uVar5;
  }
  return;
}

