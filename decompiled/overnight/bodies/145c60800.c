/* 145c60800 | Ghidra decompilation */

void thunk_FUN_141e95040(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  double dVar17;
  double dVar18;
  double dVar19;
  byte bStack_f1;
  longlong alStack_f0 [22];
  
  *(undefined1 *)(param_1 + 0x3ce98) = 1;
  bStack_f1 = 0;
  QueryPerformanceCounter(alStack_f0);
  if ((*(byte *)(param_1 + 0x3ce99) & 1) != 0) {
    fVar13 = -0.001;
    fVar14 = 4.333;
    auVar15 = ZEXT464(0x40aaaaaa);
    dVar17 = 5333.0;
    dVar18 = 1000.0;
    dVar19 = -1000.0;
    lVar1 = param_1 + 0x3dd00;
    lVar2 = param_1 + 0x3ced0;
    auVar16 = ZEXT864(0);
    dVar11 = 0.0;
    lVar7 = alStack_f0[0];
    do {
      QueryPerformanceCounter(alStack_f0);
      lVar4 = alStack_f0[0];
      if ((*(int *)(param_1 + 0x3dd80) == 0) && (*(char *)(param_1 + 0x3cdf9) == '\0')) {
        FUN_145a65430(param_1,1);
      }
      bStack_f1 = bStack_f1 | *(byte *)(param_1 + 0x3ceba) & 1;
      if ((*(byte *)(param_1 + 0x3cea8) & 1) != 0) {
        cVar5 = FUN_145594650(lVar2);
        iVar6 = 1;
        if (cVar5 != '\0') {
          FUN_1443ae230(param_1);
          QueryPerformanceCounter(alStack_f0);
          auVar8 = ZEXT416((uint)((float)(alStack_f0[0] - lVar4) * fVar13 * fRam0000000149e4f5c4 +
                                 fVar14));
          auVar9 = vminss_avx(auVar15._0_16_,auVar8);
          auVar8 = vcmpss_avx(auVar8,auVar16._0_16_,1);
          iVar6 = (int)(float)(~auVar8._0_4_ & auVar9._0_4_);
        }
        QueryPerformanceCounter(alStack_f0);
        lVar7 = alStack_f0[0];
        goto code_r0x000141e951b6;
      }
      if ((*(byte *)(param_1 + 0x3cebb) & 1) == 0) {
        if (bStack_f1 == 1) {
          JumpTo_140007330_144daa220(*(undefined8 *)(param_1 + 0x3cec8));
          *(undefined1 *)(param_1 + 0x3cebb) = 1;
          *(undefined1 *)(param_1 + 0x3cebc) = 0;
          FUN_1443ae230(param_1);
        }
        else {
          if (*(char *)(param_1 + 0x3cdfa) == '\x01') {
            cRam0000000149aea331 = '\x01';
            FUN_1458dc000(param_1);
            if ((*(byte *)(param_1 + 0x3cdfd) & 1) == 0) {
              *(undefined4 *)(param_1 + 0x3dd7c) = 200;
              FUN_1443ae230(param_1);
            }
            else {
              LOCK();
              *(int *)(param_1 + 0x1560) = *(int *)(param_1 + 0x1560) + 1;
              UNLOCK();
              JumpTo_1400569f0_1402a1be0(uRam0000000149aea320,1);
              *(undefined4 *)(param_1 + 0x3dd7c) = 200;
              FUN_1443ae230(param_1);
              JumpTo_140007330_144daa220(uRam0000000149aea328,1);
              LOCK();
              *(int *)(param_1 + 0x156c) = *(int *)(param_1 + 0x156c) + 1;
              UNLOCK();
            }
            iVar6 = 1;
          }
          else if (*(char *)(param_1 + 0x3dd84) == '\x01') {
            cVar5 = FUN_145594650(lVar2);
            if (cVar5 != '\0') {
              FUN_1443ae230(param_1);
            }
            dVar12 = dVar17 + dVar11;
            dVar10 = (double)fRam0000000149e4f5c4 * (double)(lVar4 - lVar7);
            QueryPerformanceCounter(alStack_f0);
            dVar10 = (double)(alStack_f0[0] - lVar4) * (double)fRam0000000149e4f5c4 + dVar10;
            dVar11 = dVar12 - dVar10;
            if (dVar10 < dVar12) {
              for (; dVar18 <= dVar11; dVar11 = dVar19 + dVar11) {
              }
            }
            FUN_1443ae310(lVar2);
            QueryPerformanceCounter(alStack_f0);
            lVar7 = alStack_f0[0];
code_r0x000141e953fc:
            iVar6 = 0;
          }
          else if (*(char *)(param_1 + 0x3cdf9) == '\x01') {
            QueryPerformanceCounter(alStack_f0);
            lVar4 = alStack_f0[0];
            if ((double)(alStack_f0[0] - lRam0000000149aea4c8) * (double)fRam0000000149e4f5c4 <
                dVar17) goto code_r0x000141e953fc;
            if (cRam0000000149aea331 == '\x01') {
              cRam0000000149aea331 = '\0';
              FUN_1443ad480(lVar1,0,0);
              FUN_1443ad480(lVar1,1);
              FUN_1443ad480(lVar1);
            }
            FUN_1443ae230(param_1);
            lRam0000000149aea4c8 = lVar4;
            QueryPerformanceCounter(alStack_f0);
            auVar8._0_8_ = (double)fRam0000000149e4f5c4 * (double)(alStack_f0[0] - lVar4) * -0.001 +
                           4.3;
            auVar8._8_8_ = 0;
            auVar9 = vminsd_avx(ZEXT816(0x4010000000000000),auVar8);
            auVar8 = vcmpsd_avx(auVar8,ZEXT816(0),1);
            iVar6 = (int)(double)(~auVar8._0_8_ & auVar9._0_8_);
          }
          else {
            if (cRam0000000149aea331 == '\x01') {
              cRam0000000149aea331 = '\0';
              FUN_1443ad480(lVar1,0,0);
              FUN_1443ad480(lVar1,1);
              FUN_1443ad480(lVar1);
              if (*(char *)(param_1 + 0x3cdf9) == '\0') {
                FUN_1443adb20(param_1);
              }
            }
            QueryPerformanceCounter(alStack_f0);
            lVar4 = alStack_f0[0];
            if (cRam0000000149aea330 == '\x01') {
              if (*(char *)(param_1 + 0x1555) == '\x01') {
                FUN_1443ae230(param_1);
              }
              lRam0000000149aea4d0 = lVar4;
              QueryPerformanceCounter(alStack_f0);
              auVar9 = ZEXT416((uint)((float)(alStack_f0[0] - lVar4) * fVar13 * fRam0000000149e4f5c4
                                     + 5.333));
              auVar8 = vminss_avx(auVar15._0_16_,auVar9);
              uVar3 = auVar8._0_4_;
            }
            else {
              if ((float)(alStack_f0[0] - lRam0000000149aea4d0) * fRam0000000149e4f5c4 <= 2000.0)
              goto code_r0x000141e953fc;
              if (*(char *)(param_1 + 0x1555) == '\x01') {
                if (0 < *(int *)(param_1 + 0x3dd7c)) {
                  *(int *)(param_1 + 0x3dd7c) = *(int *)(param_1 + 0x3dd7c) + -1;
                }
                cVar5 = FUN_1443ae580(lVar1);
                if ((cVar5 != '\0') && (FUN_1443ae230(param_1), *(int *)(param_1 + 0x3dd7c) < 1)) {
                  FUN_1455945b0();
                  FUN_1443ae5a0(lVar1);
                  FUN_1455945c0();
                }
              }
              lRam0000000149aea4d0 = lVar4;
              FUN_1443ae7b0(param_1);
              QueryPerformanceCounter(alStack_f0);
              auVar9 = ZEXT416((uint)((float)(alStack_f0[0] - lVar4) * fVar13 * fRam0000000149e4f5c4
                                     + 2.0));
              auVar8 = vminss_avx(SUB6416(ZEXT464(0x40000000),0),auVar9);
              uVar3 = auVar8._0_4_;
            }
            auVar8 = vcmpss_avx(auVar9,auVar16._0_16_,1);
            iVar6 = (int)(float)(~auVar8._0_4_ & uVar3);
          }
code_r0x000141e951b6:
          FUN_14092eca0(iVar6);
        }
      }
      else {
        FUN_1443ae230(param_1);
        if ((*(byte *)(param_1 + 0x3cebc) & 1) != 0) {
          *(undefined1 *)(param_1 + 0x3ceba) = 0;
          *(undefined1 *)(param_1 + 0x3cebb) = 0;
          bStack_f1 = 0;
          if (((*(char *)(param_1 + 0x3dd84) == '\x01') &&
              (cVar5 = FUN_1443ade30(uRam0000000149ab3c78), cVar5 != '\0')) &&
             (lRam000000014764e850 != 0)) {
            uRam000000014764e858 = 1;
          }
        }
      }
    } while ((*(byte *)(param_1 + 0x3ce99) & 1) != 0);
  }
  *(undefined1 *)(param_1 + 0x3ce98) = 0;
  return;
}

