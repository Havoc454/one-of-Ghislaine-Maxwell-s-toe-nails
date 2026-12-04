/* 142e50ec0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e50ec0(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 auStack_488 [8];
  undefined4 uStack_480;
  undefined4 uStack_474;
  undefined1 auStack_448 [144];
  undefined4 uStack_3b8;
  undefined1 auStack_2c0 [24];
  undefined1 auStack_2a8 [392];
  undefined1 auStack_120 [224];
  
  uVar6 = *param_1;
  if (uVar6 == 0x1ffff) {
LAB_142e50f07:
    lVar4 = 0;
  }
  else {
    uVar1 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if (((~uVar1 & *(uint *)(_DAT_14abbe8c8 + 6)) != 0) ||
       ((uVar1 & 0x7fe0000) != (uVar6 & 0xfffe0000))) goto LAB_142e50f07;
    lVar4 = (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14abbe8c8[1]) + *_DAT_14abbe8c8;
  }
  uVar6 = param_1[1];
  if (uVar6 == 0x1ffff) {
LAB_142e50f53:
    lVar5 = 0;
  }
  else {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if (((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
       ((uVar1 & 0x7fe0000) != (uVar6 & 0xfffe0000))) goto LAB_142e50f53;
    lVar5 = (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
  }
  uVar6 = param_1[2];
  if (uVar6 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if (((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar1 & 0x7fe0000) == (uVar6 & 0xfffe0000))) {
      lVar7 = (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      goto LAB_142e50fa3;
    }
  }
  lVar7 = 0;
LAB_142e50fa3:
  if ((lVar4 == 0) || (lVar5 == 0)) {
    return;
  }
  lVar4 = FUN_144eb3780(*(undefined4 *)(lVar4 + 0x9c));
  if (lVar4 != 0) {
    uVar6 = 0;
    while( true ) {
      uVar1 = FUN_144db6280(*(undefined8 *)(lVar4 + 8));
      if (uVar1 <= uVar6) break;
      lVar2 = FUN_144db6390(lVar4 + 0x40,uVar6);
      if (lVar2 != lVar5 && lVar2 != 0) {
        lVar3 = FUN_144f99170(*(undefined4 *)(lVar2 + 0x9c));
        if (lVar3 != 0) {
          FUN_1452a2590(auStack_448);
          uStack_3b8 = 0x63d82ede;
          if (lVar2 == lVar7) {
            uStack_3b8 = 0xfaa074e1;
          }
          FUN_145224ba0(auStack_448,lVar5,0);
          FUN_1452a2ef0(auStack_488);
          uStack_480 = 2000;
          uStack_474 = 0x3f9c61a6;
          FUN_140ba5e90(auStack_2a8,0,0x8c,auStack_488,auStack_448,1,0);
          FUN_1452a2f40(lVar3,lVar3 + 0x18bc);
          JumpTo_1452a2440_1452a2430(auStack_120);
          JumpTo_1452a2440_1452a2430(auStack_2c0);
        }
      }
      uVar6 = uVar6 + 1;
    }
  }
  return;
}

