/* 1443adc30 | Ghidra decompilation */

void thunk_FUN_1443adc40(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  byte bStack_81;
  byte bStack_80;
  undefined7 uStack_7f;
  
  *(undefined1 *)(param_1 + 0x3cea8) = 1;
  *(undefined1 *)(param_1 + 0x3ceaa) = 0;
  QueryPerformanceCounter(&bStack_80);
  if ((*(byte *)(param_1 + 0x3cea9) & 1) != 0) {
    fVar8 = -0.001;
    fVar9 = 9.0;
    auVar10 = ZEXT464(0x41200000);
    lVar1 = param_1 + 0x3ced0;
    bVar6 = 0;
    auVar11 = ZEXT864(0);
    do {
      bVar6 = (*(byte *)(param_1 + 0x3ceba) | bVar6) & 1;
      QueryPerformanceCounter(&bStack_80);
      lVar3 = CONCAT71(uStack_7f,bStack_80);
      if ((*(byte *)(param_1 + 0x3cebb) & 1) == 0) {
        if (bVar6 != 0) {
          JumpTo_140007330_144daa220(*(undefined8 *)(param_1 + 0x3cec8),1);
          bVar6 = 1;
          *(undefined1 *)(param_1 + 0x3cebb) = 1;
          *(undefined1 *)(param_1 + 0x3cebc) = 0;
          goto code_r0x0001443addac;
        }
        if ((*(char *)(param_1 + 0x3cdfa) != '\0') || (*(char *)(param_1 + 0x3dd84) != '\x01'))
        goto code_r0x0001443addaa;
        bStack_80 = 0;
        bStack_81 = 0;
        cVar4 = FUN_1443ade50(lVar1,&bStack_80);
        bVar6 = 0;
        if (cVar4 != '\0') {
          FUN_1443adf30(lVar1,&bStack_81);
          bVar6 = bStack_81;
        }
        bVar6 = bVar6 | bStack_80;
        iVar5 = 0;
      }
      else {
        if ((*(byte *)(param_1 + 0x3cebc) & 1) != 0) {
          *(undefined1 *)(param_1 + 0x3ceba) = 0;
          *(undefined1 *)(param_1 + 0x3cebb) = 0;
          if (*(char *)(param_1 + 0x3dd84) == '\x01') {
            cVar4 = FUN_1443ade30(uRam0000000149ab3c78);
            bVar6 = 0;
            if ((cVar4 == '\0') || (lRam000000014764e850 == 0)) goto code_r0x0001443addac;
            uRam000000014764e858 = 1;
          }
code_r0x0001443addaa:
          bVar6 = 0;
        }
code_r0x0001443addac:
        FUN_1443ae0f0(lVar1);
        QueryPerformanceCounter(&bStack_80);
        auVar7 = ZEXT416((uint)((float)(CONCAT71(uStack_7f,bStack_80) - lVar3) * fVar8 *
                                fRam0000000149e4f5c4 + fVar9));
        auVar2 = vminss_avx(auVar10._0_16_,auVar7);
        auVar7 = vcmpss_avx(auVar7,auVar11._0_16_,1);
        iVar5 = (int)(float)(~auVar7._0_4_ & auVar2._0_4_);
      }
      FUN_14092eca0(iVar5);
      QueryPerformanceCounter(&bStack_80);
    } while ((*(byte *)(param_1 + 0x3cea9) & 1) != 0);
  }
  *(undefined1 *)(param_1 + 0x3cea8) = 0;
  return;
}

