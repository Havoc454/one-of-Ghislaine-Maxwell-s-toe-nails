/* 1433ef8b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433ef8b0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (uVar1 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar3 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
      lVar4 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      goto FUN_1433ef980;
    }
  }
  lVar4 = 0;
FUN_1433ef980:
  if (lVar4 != 0) {
    lVar4 = FUN_144fbf8e0(*(undefined4 *)(lVar4 + 0x9c));
    if (lVar4 != 0) {
      lVar4 = JumpTo_141583e90_142d9cba0
                        (*(undefined4 *)(lVar4 + 0x1c),*(undefined8 *)(lVar4 + 0x20),uVar2);
      if ((lVar4 != 0) && (*(int *)(lVar4 + 200) == param_2)) {
        *(undefined4 *)(lVar4 + 200) = 0xffffffff;
        if (*(int *)(lVar4 + 0x48) == 0) {
          return;
        }
        FUN_140c3c670();
        *(undefined8 *)(lVar4 + 0x48) = 0;
        *(undefined4 *)(lVar4 + 0x50) = 0xff030025;
        return;
      }
    }
  }
  return;
}

