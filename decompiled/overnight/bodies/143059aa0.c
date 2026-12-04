/* 143059aa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143059aa0(uint *param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar4 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar4 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar4 = uVar4 & 0x7fe0000, uVar4 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      lVar3 = FUN_140a0aa60(*(undefined4 *)
                             (*_DAT_14abbe2e8 +
                              (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + 0x9c),0,
                            uVar4,0);
      if (lVar3 != 0) {
        cVar2 = FUN_1440d0510(lVar3,0);
        if (cVar2 != '\0') {
          *(undefined8 *)(lVar3 + 0x400) = 0;
          *(undefined8 *)(lVar3 + 0x408) = 0;
          *(undefined8 *)(lVar3 + 0x410) = 0;
          *(undefined8 *)(lVar3 + 0x418) = 0;
          *(undefined8 *)(lVar3 + 0x3e0) = 0;
          *(undefined8 *)(lVar3 + 1000) = 0;
          *(undefined8 *)(lVar3 + 0x3f0) = 0;
          *(undefined8 *)(lVar3 + 0x3f8) = 0;
          *(undefined8 *)(lVar3 + 0x420) = 0xffffffff0001ffff;
          return;
        }
      }
      return;
    }
  }
  return;
}

