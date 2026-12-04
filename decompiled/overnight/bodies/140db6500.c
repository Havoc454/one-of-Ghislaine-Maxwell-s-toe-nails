/* 140db6500 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140db6510(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_1c0;
  undefined2 uStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined8 uStack_98;
  undefined *puStack_50;
  undefined1 auStack_48 [8];
  longlong lVar17;
  
  FUN_140369a80(param_1,6,1);
  FUN_145003ee0(param_1 + 0x780);
  auVar4 = ZEXT416(0);
  auStack_d8 = ZEXT1632(auVar4);
  auStack_158 = ZEXT1632(auVar4);
  auStack_178 = ZEXT1632(auVar4);
  uStack_98 = 0;
  auStack_138 = auStack_158;
  auStack_118 = auStack_158;
  auStack_f8 = auStack_158;
  auStack_b8 = auStack_d8;
  FUN_143a19d90();
  uVar11 = 0x3f800000;
  uVar12 = 0x3f8000003f800000;
  auVar13 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
  uVar15 = 0x3f80000000000000;
  uVar16 = 0;
  auVar14 = ZEXT864(0);
  lVar9 = 0;
  lVar17 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  do {
    iVar1 = *(int *)(auStack_178 + lVar9);
    if ((((iVar1 != 0) && (cVar5 = FUN_1455347f0(iVar1,0), cVar5 != '\0')) &&
        (cVar5 = FUN_144e713b0(iVar1), cVar5 != '\0')) &&
       (lVar6 = JumpTo_14260c980_140051b80(iVar1), lVar6 != 0)) {
      auStack_198 = auVar13._0_16_;
      auStack_1a8 = auVar14._0_16_;
      uStack_1b8 = uVar15;
      uStack_1b0 = uVar16;
      uStack_188 = uVar11;
      uStack_180 = uVar12;
      FUN_143a1ae00(iVar1,lVar6,&uStack_1b8,auStack_1a8,auStack_198,&uStack_188,0x3f800000,0);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar2 = *(longlong *)(lVar6 + 8);
      if ((ushort)(*(short *)(lVar2 + 0x12) - 1U) < _DAT_14a943ab8) {
        uStack_1bc = *(undefined2 *)(lVar6 + 0x1c);
        lVar3 = *(longlong *)(lVar17 + 0x12a8);
        uStack_1c0 = *(undefined4 *)(lVar6 + 0x18);
        *(undefined1 *)(lVar3 + 0x121a4) = 1;
        FUN_144dbce00(lVar3,0,lVar2,&uStack_1c0,0x103);
      }
    }
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0xe8);
  FUN_145003f30(0,1);
  FUN_145004160();
  if (cRam00000001491874b2 != '\x01') {
    return;
  }
  AcquireRecursiveGameLock(0x1491874b8);
  if (cRam00000001491874d8 == '\0') {
    LOCK();
    iVar1 = iRam000000014ab42df8 + -1;
    UNLOCK();
    bVar10 = iRam000000014ab42df8 == -0x7fffffff;
    iRam000000014ab42df8 = iVar1;
    if (bVar10) {
      FUN_140005930(uRam000000014ab42e00);
    }
    cRam00000001491874d8 = '\x01';
  }
  uRam000000014ab42de0 = 1;
  iRam00000001491874c8 = iRam00000001491874c8 + -1;
  uVar8 = uRam00000001491874b8;
  if (iRam00000001491874c8 == 0) {
    do {
      uVar7 = uVar8;
      LOCK();
      if (uVar7 == uRam00000001491874b8) {
        uVar8 = uVar7;
        uRam00000001491874b8 = (ulonglong)((int)uVar7 - 1) | 0xffffffff00000000;
      }
      else {
        uVar8 = uRam00000001491874b8;
      }
      UNLOCK();
    } while (uVar7 != uVar8);
    if ((uVar7 & 0xfffffffe) != 0) {
      iRam00000001491874c8 = 0;
      lVar17 = lRam00000001491874c0;
      while( true ) {
        while (lVar17 < 0) {
          puStack_50 = &UNK_140019c89;
          cVar5 = FUN_1400062d0(0x1491874c0,1,auStack_48 + 0x28);
          if (cVar5 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar17 == lRam00000001491874c0) {
          lVar9 = lVar17;
          lRam00000001491874c0 = lVar17 + 0x100000000;
        }
        else {
          lVar9 = lRam00000001491874c0;
        }
        UNLOCK();
        if (lVar17 == lVar9) break;
        lVar17 = lVar9;
      }
      return;
    }
  }
  return;
}

