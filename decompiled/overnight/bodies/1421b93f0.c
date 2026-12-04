/* 1421b93f0 | Ghidra decompilation */

void thunk_FUN_1423d7fb0(int param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  bool bVar13;
  undefined4 uStack_64;
  undefined8 uStack_60;
  longlong lStack_58;
  int iStack_50;
  undefined8 auStack_48 [2];
  
  uStack_60 = &UNK_1423d7fc5;
  FUN_1423d61a0();
  uStack_60 = &UNK_1423d7fd1;
  uVar7 = AddressAt_C8_144ded1e0(0x14a024230);
  uStack_60 = &UNK_1423d7fd9;
  FUN_1423d3fb0(uVar7);
  if ((param_1 == 1) || (param_1 == 4)) {
    auStack_48[0] = 0x14a024230;
    FUN_145350ed0(auStack_48,&lStack_58);
    if (iStack_50 != -1 || lStack_58 != 0) {
      lVar12 = (longlong)&uStack_60 + 4;
      do {
        FUN_144eaa740(*(undefined4 *)(lStack_58 + 0xc),iStack_50,&uStack_64);
        uVar2 = uStack_64;
        plVar8 = (longlong *)FUN_144da24a0(0x14a024230,uStack_64);
        if ((*plVar8 != 0) && (iVar4 = FUN_14503f4f0(uRam000000014a024238,uVar2), iVar4 == 0)) {
          FUN_144d9edb0(uRam000000014a024238,&uStack_60,uVar2);
          uVar10 = (ulonglong)((uint)uStack_60 & 0xfffffff);
          if (((uint)uStack_60 & 0xfffffff) == 0xfffffff) {
            uVar10 = 0xffffffff;
          }
          FUN_144da2320(uVar10 * 4 + lRam000000014abcc598,lVar12);
          uVar3 = FUN_14503f550(lVar12);
          if ((uVar3 & 0xf1) == 0) {
            FUN_144d9edb0(uRam000000014a024238,lVar12,uVar2);
            JumpTo_144f665f0_144f665e0(uStack_60._4_4_);
          }
        }
        FUN_144eaa760(&lStack_58);
      } while (iStack_50 != -1 || lStack_58 != 0);
    }
    return;
  }
  if (param_1 != 8) {
    return;
  }
  uStack_60 = &UNK_1423d800f;
  FUN_1423d8170();
  uVar11 = uRam000000014a0242f0 & 0xffff;
  lVar12 = lRam000000014a0242e8;
  if ((short)uRam000000014a0242f0 != 0) {
    uVar10 = 0;
    do {
      uStack_60 = &UNK_1423d8039;
      plVar8 = (longlong *)FUN_144da24a0(0x14a024230,**(undefined4 **)(lVar12 + uVar10 * 8));
      if (*plVar8 != 0) {
        uStack_60 = &UNK_1423d8046;
        FUN_1407cb820();
        uVar11 = uRam000000014a0242f0 & 0xffff;
        lVar12 = lRam000000014a0242e8;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar11);
  }
  if (lVar12 != 0) {
    uStack_60 = &UNK_1423d806c;
    FreeGameMemory(lVar12);
  }
  plVar8 = plRam00000001475287e0;
  lRam000000014a0242e8 = 0;
  uRam000000014a0242f0 = 0;
  uVar11 = *(uint *)((longlong)plRam00000001475287e0 + 0xc);
  while (uVar11 != 0) {
    uVar11 = uVar11 - 1;
    lVar12 = *plVar8;
    if (lVar12 != 0 &&
        (~*(uint *)(plVar8[5] + (ulonglong)(uVar11 & 0xffffff) * 4) & *(uint *)(plVar8 + 6)) == 0) {
      uVar5 = (uVar11 & 0xffffff) * *(uint *)(plVar8 + 1);
      uVar10 = (ulonglong)uVar5 / (ulonglong)*(uint *)(plVar8 + 1);
      uVar9 = (uint)uVar10;
      uVar6 = (*(uint *)(plVar8[5] + uVar10 * 4) & 0x7f000000 | uVar9) + 0x1000000;
      uVar9 = uVar9 & 0xffffff | 0x1000000;
      if ((uVar6 & 0x7f000000) != 0) {
        uVar9 = uVar6;
      }
      uVar10 = plVar8[4];
      LOCK();
      *(int *)(plVar8 + 2) = (int)plVar8[2] + -1;
      UNLOCK();
      do {
        *(uint *)(plVar8[5] + (ulonglong)(uVar9 & 0xffffff) * 4) =
             (uint)uVar10 & 0xffffff | uVar9 & 0x7f000000;
        LOCK();
        uVar1 = plVar8[4];
        bVar13 = uVar10 == uVar1;
        if (bVar13) {
          plVar8[4] = (uVar10 & 0xffffffff00000000 | (ulonglong)(uVar9 & 0xffffff)) + 0x100000000;
        }
        else {
          uVar10 = uVar1;
        }
        UNLOCK();
      } while (!bVar13);
      if (plVar8[3] != 0) {
        uStack_60 = &UNK_1423d814e;
        FUN_140189080(plVar8,lVar12 + (ulonglong)uVar5);
      }
    }
  }
  FUN_141d2e0b0();
  if (lRam0000000147528c38 != 0) {
    FreeGameMemory();
  }
  lRam0000000147528c38 = 0;
  uRam0000000147528c30 = 0;
  return;
}

