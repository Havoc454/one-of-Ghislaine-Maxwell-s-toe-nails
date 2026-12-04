/* 142f242a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142f242a0(longlong *param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  
  lVar3 = FUN_141460980(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar3 == 0) {
    return 0;
  }
  plVar4 = (longlong *)FUN_144fce000(*(undefined4 *)(lVar3 + 0x14));
  if (((plVar4 != (longlong *)0x0) && (cVar2 = (**(code **)(*plVar4 + 0x18))(plVar4), cVar2 != '\0')
      ) && (uVar1 = *(uint *)(plVar4 + 0xb), uVar1 != 0x1ffff)) {
    uVar5 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((~uVar5 & *(uint *)(_DAT_14abb6918 + 6)) == 0) {
      uVar5 = uVar5 & 0x7fe0000;
      if ((uVar5 == (uVar1 & 0xfffe0000)) && (*_DAT_14abb6918 != 0)) {
        lVar3 = *_DAT_14abb6918 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]);
        cVar2 = FUN_144ead9e0(*(undefined4 *)(*(longlong *)(lVar3 + 0x20) + 0x264),
                              uVar1 & 0xfffe0000,uVar5,0);
        if ((cVar2 != '\0') && (cVar2 = FUN_144ef6160(lVar3), cVar2 != '\0')) {
          FUN_14074a0f0(plVar4,2,0);
          return 1;
        }
      }
    }
  }
  return 0;
}

