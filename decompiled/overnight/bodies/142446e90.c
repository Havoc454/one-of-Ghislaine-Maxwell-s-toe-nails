/* 142446e90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142446e90(uint *param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((param_1 != (uint *)0x0) && (uVar1 = *param_1, uVar1 != 0x1ffff)) {
    uVar2 = *(uint *)(_DAT_1499fc910[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((uVar1 ^ uVar2) < 0x20000) &&
       (((uVar2 & *(uint *)(_DAT_1499fc910 + 6)) == *(uint *)(_DAT_1499fc910 + 6) &&
        (*_DAT_1499fc910 != 0)))) {
      lVar3 = *_DAT_1499fc910 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499fc910[1]);
      if ((param_3 != 0 && param_2 != 0) && (*(char *)(lVar3 + 0x1414) != '\0')) {
        *(char *)(lVar3 + 0x1414) = *(char *)(lVar3 + 0x1414) + -1;
        if (*(longlong *)(lVar3 + 0x1400) != 0) {
          FUN_1452db2e0(*(longlong *)(lVar3 + 0x1400),0);
        }
      }
      if (((*(longlong *)(lVar3 + 0x13f8) != 0) &&
          (*(char *)(*(longlong *)(lVar3 + 0x13f8) + 0xc) == '\x02')) &&
         ((ulonglong)*(uint *)(lVar3 + 4) != 0)) {
        lVar4 = (ulonglong)*(uint *)(lVar3 + 4) * 0x78;
        lVar3 = lVar3 + 0x38;
        do {
          FUN_140952af0(lVar3 + -0x28,lVar3);
          lVar3 = lVar3 + 0x78;
          lVar4 = lVar4 + -0x78;
        } while (lVar4 != 0);
      }
      return;
    }
  }
  return;
}

