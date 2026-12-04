/* 1423dbde0 | Ghidra decompilation */

void FUN_1423dbde0(int param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  longlong lStack_58;
  int iStack_50;
  undefined8 uStack_48;
  
  if (param_1 == 4) {
    FUN_1423dbca0();
    if (auRam0000000148420970._0_8_ != 0) {
      FreeGameMemory();
    }
    auRam0000000148420970 = ZEXT816(0);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  uStack_48 = 0x1484208c0;
  FUN_145350ed0(&uStack_48,&lStack_58);
  if (iStack_50 != -1 || lStack_58 != 0) {
    do {
      FUN_144eaa740(*(undefined4 *)(lStack_58 + 0xc),iStack_50,&uStack_64);
      uVar1 = uStack_64;
      plVar4 = (longlong *)FUN_144da24a0(0x1484208c0,uStack_64);
      if (*plVar4 != 0) {
        iVar3 = FUN_14503f4f0(uRam00000001484208c8,uVar1);
        if (iVar3 == 0) {
          FUN_144d9edb0(uRam00000001484208c8,&uStack_60,uVar1);
          uVar5 = (ulonglong)(uStack_60 & 0xfffffff);
          if ((uStack_60 & 0xfffffff) == 0xfffffff) {
            uVar5 = 0xffffffff;
          }
          FUN_144da2320(uVar5 * 4 + lRam000000014abcc598,&uStack_5c);
          uVar2 = FUN_14503f550(&uStack_5c);
          if ((uVar2 & 0xf1) == 0) {
            FUN_144d9edb0(uRam00000001484208c8,&uStack_5c,uVar1);
            JumpTo_144f665f0_144f665e0(uStack_5c);
          }
        }
      }
      FUN_144eaa760(&lStack_58);
    } while (iStack_50 != -1 || lStack_58 != 0);
  }
  return;
}

