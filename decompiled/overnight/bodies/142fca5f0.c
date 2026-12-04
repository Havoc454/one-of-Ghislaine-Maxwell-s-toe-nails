/* 142fca5f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141216157) */
/* WARNING: Removing unreachable block (ram,0x000141216168) */
/* WARNING: Removing unreachable block (ram,0x000141216176) */
/* WARNING: Removing unreachable block (ram,0x000141216181) */
/* WARNING: Removing unreachable block (ram,0x00014121618f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142fca5f0(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong in_RAX;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  
  uVar1 = *param_1;
  if (uVar1 == 0x1ffff) {
    return in_RAX;
  }
  uVar3 = (ulonglong)(uVar1 & 0x1ffff);
  uVar5 = *(uint *)(_DAT_14abbe2e8[5] + uVar3 * 4);
  if ((~uVar5 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) {
    return uVar3;
  }
  uVar5 = uVar5 & 0x7fe0000;
  if (uVar5 != (uVar1 & 0xfffe0000)) {
    return uVar3;
  }
  if (*_DAT_14abbe2e8 == 0) {
    return uVar3;
  }
  lVar4 = *_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
  lVar2 = FUN_1450449c0(*(undefined4 *)(lVar4 + 0x9c),0,CONCAT71((uint7)(uint3)(uVar5 >> 8),1),0);
  if (lVar2 != 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulonglong *)(lVar2 + 0x10);
    auVar6 = vpmovzxdq_avx(auVar6);
    auVar6 = vpsllq_avx(auVar6,0x3f);
    if ((SUB161(auVar6 >> 0x3f,0) & 1) != 0 || auVar6[0xf] < '\0') {
      return 0;
    }
  }
  lVar2 = FUN_144e258f0(lVar4);
  if ((lVar2 != 0) && (*(int *)(lVar2 + 0x10) != 0)) {
    FUN_1454355a0(lVar2,1);
  }
  lVar2 = FUN_144e258a0(lVar4);
  if (lVar2 == 0) {
    FUN_140ae0b10(lVar4,0);
  }
  FUN_144e258a0(lVar4);
  return 0;
}

