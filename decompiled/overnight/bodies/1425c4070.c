/* 1425c4070 | Ghidra decompilation */

void FUN_1425c4070(void)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = auRam000000014766b450._0_8_;
  if (auRam000000014766b450._8_8_ != 0) {
    FUN_141b78860();
  }
  if (lVar1 != 0) {
    FUN_14529c130(lVar1);
  }
  auRam000000014766b450 = ZEXT816(0);
  if (lRam000000014766b468 != 0) {
    FUN_141b78860();
    lRam000000014766b468 = 0;
  }
  if (lRam000000014766b460 != 0) {
    FUN_144faf600();
    lRam000000014766b460 = 0;
  }
  if (lRam000000014766b478 != 0) {
    FUN_141b78860();
    lRam000000014766b478 = 0;
  }
  if (lRam000000014766b470 != 0) {
    FUN_144faf600();
    lRam000000014766b470 = 0;
  }
  if (lRam000000014766b488 != 0) {
    FUN_141b78860();
    lRam000000014766b488 = 0;
  }
  if (lRam000000014766b480 != 0) {
    FUN_144faf600();
    lRam000000014766b480 = 0;
  }
  if (lRam000000014766b498 != 0) {
    FUN_141b78860();
    lRam000000014766b498 = 0;
  }
  if (lRam000000014766b490 != 0) {
    FUN_144faf600();
    lRam000000014766b490 = 0;
  }
  if (lRam000000014766b4c0 != 0) {
    FUN_141b78860();
    lRam000000014766b4c0 = 0;
  }
  if (lRam000000014766b4a0 != 0) {
    FUN_144faf600();
    lRam000000014766b4a0 = 0;
  }
  if (lRam000000014766b4c8 != 0) {
    FUN_141b78860();
    lRam000000014766b4c8 = 0;
  }
  if (lRam000000014766b4a8 != 0) {
    FUN_144faf600();
    lRam000000014766b4a8 = 0;
  }
  if (lRam000000014766b4d0 != 0) {
    FUN_141b78860();
    lRam000000014766b4d0 = 0;
  }
  if (lRam000000014766b4b0 != 0) {
    FUN_144faf600();
    lRam000000014766b4b0 = 0;
  }
  if (lRam000000014766b4d8 != 0) {
    FUN_141b78860();
    lRam000000014766b4d8 = 0;
  }
  if (lRam000000014766b4b8 != 0) {
    FUN_144faf600();
    lRam000000014766b4b8 = 0;
  }
  if (lRam000000014766b4e0 != 0) {
    FUN_142493d70();
    lRam000000014766b4e0 = 0;
  }
  plVar2 = plRam000000014766b4e8;
  if (plRam000000014766b4e8 != (longlong *)0x0) {
    if (*plRam000000014766b4e8 != 0) {
      FUN_144faf600();
      *plVar2 = 0;
    }
    if (plVar2[1] != 0) {
      FUN_144faf600();
      plVar2[1] = 0;
    }
    if (plVar2[2] != 0) {
      FUN_144faf600();
      plVar2[2] = 0;
    }
    FUN_142495980(plVar2);
    FreeGameMemory(plVar2,0x40);
    plRam000000014766b4e8 = (longlong *)0x0;
  }
  return;
}

