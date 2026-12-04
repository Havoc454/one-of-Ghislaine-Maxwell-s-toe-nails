/* 142f91b70 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ba2f59) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f6d) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f77) */
/* WARNING: Removing unreachable block (ram,0x000140ba2fc0) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f95) */
/* WARNING: Removing unreachable block (ram,0x000140054d50) */
/* WARNING: Removing unreachable block (ram,0x000140054d84) */
/* WARNING: Removing unreachable block (ram,0x000140054daa) */
/* WARNING: Removing unreachable block (ram,0x000140054dae) */
/* WARNING: Removing unreachable block (ram,0x000140054db5) */
/* WARNING: Removing unreachable block (ram,0x000140054d8d) */
/* WARNING: Removing unreachable block (ram,0x000140054d9f) */
/* WARNING: Removing unreachable block (ram,0x000140054da8) */
/* WARNING: Removing unreachable block (ram,0x000140054dbc) */
/* WARNING: Removing unreachable block (ram,0x000140054dc4) */
/* WARNING: Removing unreachable block (ram,0x000140054dd1) */
/* WARNING: Removing unreachable block (ram,0x000140054dd9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142f91b70(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong in_RAX;
  longlong lVar5;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    in_RAX = (ulonglong)(uVar2 & 0x1ffff);
    uVar1 = *(uint *)(_DAT_14abbe2e8[5] + in_RAX * 4);
    if ((((~uVar1 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        ((uVar1 & 0x7fe0000) == (uVar2 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      lVar5 = *_DAT_14abbe2e8 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
      uVar2 = *(uint *)(lVar5 + 0x34);
      lVar3 = FUN_144eaa5a0(*(undefined4 *)(lVar5 + 0x9c));
      uVar4 = FUN_140b19cc0(lVar5,0xb,0,0);
      if ((((uVar2 & 1) == 0) && (lVar3 != 0)) &&
         (uVar2 = *(uint *)(lVar5 + 0x34) & 1, uVar4 = (ulonglong)uVar2, uVar2 != 0)) {
        uVar4 = (ulonglong)bRam0000000149977321;
      }
      return uVar4;
    }
  }
  return in_RAX;
}

