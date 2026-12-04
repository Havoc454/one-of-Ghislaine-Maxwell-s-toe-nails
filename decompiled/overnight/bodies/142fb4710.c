/* 142fb4710 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142fb4710(uint *param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  
  uVar1 = *param_1;
  if (uVar1 == 0x1ffff) {
    return in_RAX;
  }
  uVar4 = (ulonglong)(uVar1 & 0x1ffff);
  uVar6 = *(uint *)(_DAT_14abbe2e8[5] + uVar4 * 4);
  if ((~uVar6 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) {
    return uVar4;
  }
  uVar6 = uVar6 & 0x7fe0000;
  if (uVar6 != (uVar1 & 0xfffe0000)) {
    return uVar4;
  }
  if (*_DAT_14abbe2e8 == 0) {
    return uVar4;
  }
  lVar5 = *_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
  lVar3 = FUN_1450449c0(*(undefined4 *)(lVar5 + 0x9c),
                        CONCAT71((int7)((ulonglong)_DAT_14abbe2e8 >> 8),1),
                        CONCAT71((uint7)(uint3)(uVar6 >> 8),1),0);
  if (lVar3 != 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = *(ulonglong *)(lVar3 + 0x10);
    auVar7 = vpmovzxdq_avx(auVar7);
    auVar7 = vpsllq_avx(auVar7,0x3f);
    if ((SUB161(auVar7 >> 0x3f,0) & 1) != 0 || auVar7[0xf] < '\0') {
      return 0;
    }
  }
  lVar3 = FUN_144e258f0(lVar5);
  if ((lVar3 != 0) && (*(int *)(lVar3 + 0x10) != 0)) {
    FUN_1454355a0(lVar3,1);
  }
  lVar3 = FUN_144e258a0(lVar5);
  if (lVar3 == 0) {
    FUN_140ae0b10(lVar5,0);
  }
  lVar3 = FUN_144e258a0(lVar5);
  if (lVar3 != 0) {
    uVar4 = (ulonglong)*(uint *)(lVar5 + 0x9c);
    cVar2 = FUN_144f399e0(uVar4);
    if (cVar2 == '\0') {
      FUN_140e13ed0(lVar5);
      uVar4 = (ulonglong)*(uint *)(lVar5 + 0x9c);
    }
    cVar2 = FUN_144f399e0(uVar4);
    if (cVar2 != '\0') {
      cVar2 = JumpTo_14501d390_14501d380(uVar4);
      uVar4 = CONCAT71((int7)(uVar4 >> 8),1);
      if (cVar2 == '\0') {
        FUN_1401de7d0(lVar5);
        return uVar4;
      }
      return uVar4;
    }
  }
  return 0;
}

