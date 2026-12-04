/* 145802ee0 | Ghidra decompilation */

void thunk_FUN_1419f0ba0(void)

{
  char *pcVar1;
  ulonglong *puVar2;
  int *piVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  undefined1 uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong unaff_RBP;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined1 auStack_110 [4];
  undefined1 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 *apuStack_e8 [21];
  
  bVar4 = bRam00000001491c1bc9;
  bRam00000001491c1bc9 = 0;
  FUN_1409dad30(auStack_110,4,1);
  FUN_145803080();
  FUN_145802fc0();
  (**(code **)(*plRam00000001491f9020 + 0x10))(plRam00000001491f9020,uStack_10c);
  (**(code **)(*plRam00000001491f9028 + 0x10))(plRam00000001491f9028,uStack_10c);
  (**(code **)(*plRam00000001491f9030 + 0x10))(plRam00000001491f9030,uStack_10c);
  (**(code **)(*plRam00000001491f9038 + 0x10))(plRam00000001491f9038,uStack_10c);
  (**(code **)(*plRam00000001491f9040 + 0x10))(plRam00000001491f9040,uStack_10c);
  (**(code **)(*plRam00000001491f9048 + 0x10))(plRam00000001491f9048,uStack_10c);
  (**(code **)(*plRam00000001491f9050 + 0x10))(plRam00000001491f9050,uStack_10c);
  (**(code **)(*plRam00000001491f9058 + 0x10))(plRam00000001491f9058,uStack_10c);
  (**(code **)(*plRam00000001491f9060 + 0x10))(plRam00000001491f9060,uStack_10c);
  (**(code **)(*plRam00000001491f9068 + 0x10))(plRam00000001491f9068,uStack_10c);
  (**(code **)(*plRam00000001491f9070 + 0x10))(plRam00000001491f9070,uStack_10c);
  (**(code **)(*plRam00000001491f9078 + 0x10))(plRam00000001491f9078,uStack_10c);
  (**(code **)(*plRam00000001491f9080 + 0x10))(plRam00000001491f9080,uStack_10c);
  (**(code **)(*plRam00000001491f9088 + 0x10))(plRam00000001491f9088,uStack_10c);
  (**(code **)(*plRam00000001491f9090 + 0x10))(plRam00000001491f9090,uStack_10c);
  (**(code **)(*plRam00000001491f9098 + 0x10))(plRam00000001491f9098,uStack_10c);
  (**(code **)(*plRam00000001491f90a0 + 0x10))(plRam00000001491f90a0,uStack_10c);
  (**(code **)(*plRam00000001491f90a8 + 0x10))(plRam00000001491f90a8,uStack_10c);
  FUN_14516b880(apuStack_e8);
  FUN_145802ef0(*apuStack_e8[0]);
  FUN_14516b870();
  *(undefined4 *)(plRam00000001491f9068 + 1) = 0xfa;
  *(undefined4 *)(plRam00000001491f9050 + 1) = 0xfa;
  AcquireRecursiveGameLock(0x14a9b3f60);
  AcquireRecursiveGameLock(0x1491f9470);
  FUN_1419f1510();
  FUN_1458032a0(uRam000000014a9e8898);
  if (cRam00000001491f9490 == '\0') {
    FUN_1458032a0(uRam000000014a9e88a0);
  }
  FUN_145802f00();
  auRam00000001491cb940._8_4_ = 0x7f7fffff;
  auRam00000001491cb940._0_8_ = 0x7f7fffff7f7fffff;
  auRam00000001491cb940._12_4_ = 0x7f7fffff;
  lVar5 = 0;
  uRam00000001491c1bc0 = 0;
  uRam00000001491c1bc4 = 0;
  LOCK();
  uRam00000001491ccf40 = 0;
  UNLOCK();
  uRam00000001491c1bd0 = 0;
  uRam00000001491cb968 = 0;
  uRam00000001491cb96c = 0;
  do {
    *(undefined4 *)(lVar5 * 8 + 0x1491cc970) = 0xffffffff;
    *(undefined2 *)(lVar5 * 8 + 0x1491cc974) = 0xffff;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x80);
  auVar17 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
  lVar12 = 0x696;
  auVar18 = ZEXT864(0);
  uVar10 = 0;
  lVar5 = lRam000000014924f9a0;
  do {
    unaff_RBP = CONCAT62((int6)(unaff_RBP >> 0x10),0xfffe);
    if (*(int *)(lVar5 + 0x30) != 0x800) {
      uVar15 = uVar10;
      lVar11 = lVar12;
      do {
        pcVar1 = (char *)(*(longlong *)(lVar5 + 0x20) + lVar11);
        LOCK();
        bVar16 = *pcVar1 == '\0';
        if (bVar16) {
          *pcVar1 = '\x01';
        }
        UNLOCK();
        if (bVar16) {
          LOCK();
          *(int *)(lVar5 + 0x30) = *(int *)(lVar5 + 0x30) + 1;
          UNLOCK();
          unaff_RBP = uVar15 & 0xffffffff;
          break;
        }
        lVar11 = lVar11 + 0x6a0;
        bVar16 = uVar15 < 0x7ff;
        uVar15 = uVar15 + 1;
      } while (bVar16);
    }
    uVar15 = (uVar10 & 0xffffffff) / 0x30;
    uVar14 = (uint)uVar15;
    Call_144e4cc60_14550f720(apuStack_e8,&UNK_146780903,uVar15,(int)uVar10 + uVar14 * -0x30);
    auStack_f8 = auVar17._0_16_;
    auStack_108 = auVar18._0_16_;
    FUN_1406812e0(unaff_RBP & 0xffffffff,auStack_108,auStack_f8,0,7,0x1ffff);
    lVar5 = lRam000000014924f9a0;
    uVar10 = uVar10 + 1;
    lVar12 = lVar12 + 0x6a0;
    lVar6 = (unaff_RBP & 0xffff) * 0x6a0;
    puVar2 = (ulonglong *)(*(longlong *)(lRam000000014924f9a0 + 0x20) + 0x680 + lVar6);
    *puVar2 = *puVar2 & 0xfffffffeffffffff;
    lVar11 = *(longlong *)(lVar5 + 0x20);
    uVar8 = (undefined1)(1 << (uVar14 & 0x1f));
    *(undefined1 *)(lVar11 + 0x624 + lVar6) = uVar8;
    *(undefined1 *)(lVar11 + 0x63c + lVar6) = uVar8;
    *(undefined1 *)(lVar11 + 0x654 + lVar6) = uVar8;
    *(undefined1 *)(lVar11 + 0x66c + lVar6) = uVar8;
    piVar3 = piRam00000001491ad908;
    uVar14 = uRam00000001491ad900;
  } while (uVar10 != 0xc0);
  uVar10 = 0;
  if ((ulonglong)uRam00000001491ad900 == 0) {
code_r0x0001419f0f0d:
    uVar13 = uRam00000001491ad900;
    if ((uint)uVar10 != uRam00000001491ad900) {
      uVar15 = uVar10 & 0xffffffff;
      do {
        lVar5 = *(longlong *)(piVar3 + uVar15 * 4 + 2);
        *(undefined4 *)(lVar5 + 0x78) = 0;
        FUN_140438830(lVar5);
        FreeGameMemory(lVar5,0xa0);
        uVar15 = (ulonglong)uVar14;
        uVar13 = (uint)uVar10;
        if (uVar13 != uVar14) {
          do {
            while( true ) {
              uVar13 = uVar13 + 1;
              uVar15 = (ulonglong)uVar13;
              if (uVar14 <= uVar13) break;
              if (piVar3[uVar15 * 4] != 0) goto code_r0x0001419f1028;
            }
          } while (uVar13 != uVar14);
          uVar15 = (ulonglong)uVar14;
        }
code_r0x0001419f1028:
        uVar10 = uVar15;
        uVar13 = uRam00000001491ad900;
      } while (piVar3 + uVar15 * 4 != piRam00000001491ad908 + (ulonglong)uRam00000001491ad900 * 4);
      goto code_r0x0001419f0f1b;
    }
  }
  else {
    uVar10 = 0;
    piVar7 = piRam00000001491ad908;
    do {
      if (*piVar7 != 0) goto code_r0x0001419f0f0d;
      uVar10 = uVar10 + 1;
      piVar7 = piVar7 + 4;
      uVar13 = 1;
    } while (uRam00000001491ad900 != uVar10);
  }
code_r0x0001419f0f1b:
  piVar3 = piRam00000001491ad908;
  if (iRam00000001491ad904 != 0) {
    piVar7 = piRam00000001491ad908;
    iVar9 = iRam00000001491ad904;
    do {
      if (*piVar7 != 0) {
        iRam00000001491ad904 = iVar9 + -1;
        *piVar7 = 0;
        iVar9 = iRam00000001491ad904;
      }
      piVar7 = piVar7 + 4;
    } while (iVar9 != 0);
  }
  if (uVar13 != 0) {
    if (piVar3 != (int *)0x0) {
      FreeGameMemory();
    }
    piRam00000001491ad908 = (int *)0x0;
    uRam00000001491ad900 = 0;
  }
  bRam00000001491c1bc9 = bVar4 & 1;
  FUN_144d9dab0(0x1491f9470);
  FUN_144d9dab0(0x14a9b3f60);
  FUN_1409daae0(auStack_110);
  return;
}

