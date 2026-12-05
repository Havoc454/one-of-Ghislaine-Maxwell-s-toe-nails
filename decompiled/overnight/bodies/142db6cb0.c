/* 142db6cb0 | Ghidra decompilation */

void FUN_142db6cb0(longlong *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  longlong *plVar10;
  longlong *plVar11;
  ulonglong uVar12;
  uint uVar13;
  byte bStack_a6;
  undefined1 uStack_a5;
  undefined4 uStack_a4;
  longlong lStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  uint uStack_84;
  longlong lStack_80;
  longlong alStack_78 [7];
  
  lVar6 = *param_1;
  uVar5 = *(uint *)(param_1 + 2);
  plVar10 = (longlong *)(ulonglong)uVar5;
  lVar7 = param_1[1];
  cVar3 = FUN_145430e70(*(undefined4 *)(lVar6 + 0x9c),0x49);
  if (cVar3 == '\0') {
    uStack_a5 = 0;
    bStack_a6 = 0;
    lStack_a0 = lVar7;
    lStack_80 = lVar6;
    lVar6 = FUN_145305070(lVar7,plVar10);
    plVar11 = plVar10;
    if (lVar6 != 0) {
      FUN_141fdaef0(lStack_a0,plVar10,&uStack_a5,&bStack_a6,0);
      uVar13 = *(uint *)(lVar6 + 0x34);
      plVar11 = (longlong *)(ulonglong)uVar13;
      if ((uVar13 & 0xc0000) != 0) {
        lVar6 = FUN_144eb3780(*(undefined4 *)(lStack_a0 + 0x9c));
        if (lVar6 != 0) {
          lStack_90 = lVar6 + 0x40;
          lStack_98 = lVar6;
          if ((uVar13 >> 0x12 & 1) == 0) {
            if ((uVar13 >> 0x13 & 1) == 0) {
              uVar13 = 0;
              while( true ) {
                uVar4 = FUN_144db6280(*(undefined8 *)(lVar6 + 8));
                if (uVar4 <= uVar13) break;
                if (uVar13 != uVar5) {
                  lVar7 = FUN_144db6390(lStack_90,uVar13);
                  if (lVar7 != 0) {
                    uVar4 = JumpTo_14522cfb0_14522cfa0(lVar7,alStack_78,6);
                    if (uVar4 != 0) {
                      uVar12 = 0;
                      do {
                        if (alStack_78[uVar12] != 0) {
                          FUN_140dcf0a0(&uStack_a4,alStack_78[uVar12],lVar7);
                        }
                        uVar12 = uVar12 + 1;
                      } while (uVar4 != uVar12);
                    }
                    lVar6 = lStack_98;
                  }
                }
                uVar13 = uVar13 + 1;
              }
            }
            else {
              uVar13 = 0;
              plVar11 = alStack_78;
              while( true ) {
                uVar4 = FUN_144db6280(*(undefined8 *)(lVar6 + 8));
                if (uVar4 <= uVar13) break;
                if (uVar13 != uVar5) {
                  lVar7 = FUN_144db6390(lStack_90,uVar13);
                  if (lVar7 != 0) {
                    uVar4 = JumpTo_14522cfb0_14522cfa0(lVar7,plVar11,6);
                    if (uVar4 != 0) {
                      uVar12 = 0;
                      do {
                        lVar6 = alStack_78[uVar12];
                        if (lVar6 != 0) {
                          FUN_140dcf0a0(&uStack_a4,lVar6,lVar7);
                          cVar3 = FUN_140087aa0(uStack_a4);
                          if (cVar3 != '\0') {
                            lVar8 = FUN_1450da490(*(undefined4 *)(lVar6 + 0x9c));
                            if ((lVar8 != 0) &&
                               ((*(int *)(lVar8 + 0x1260) == 3 || (*(int *)(lVar8 + 0x1260) == 0))))
                            {
                              FUN_142db6d20(lVar7,lStack_a0,lVar6,1,0,0,1,0);
                            }
                          }
                        }
                        uVar12 = uVar12 + 1;
                      } while (uVar4 != uVar12);
                    }
                    lVar6 = lStack_98;
                  }
                }
                uVar13 = uVar13 + 1;
              }
            }
          }
          else {
            uVar4 = 0;
            uStack_84 = uVar5;
            while( true ) {
              uVar5 = FUN_144db6280(*(undefined8 *)(lVar6 + 8));
              if (uVar5 <= uVar4) break;
              if (uVar4 != (uint)plVar10) {
                lVar7 = FUN_144db6390(lStack_90,uVar4);
                if (lVar7 != 0) {
                  uVar5 = JumpTo_14522cfb0_14522cfa0(lVar7,alStack_78,6);
                  if (uVar5 != 0) {
                    uVar12 = 0;
                    do {
                      lVar6 = alStack_78[uVar12];
                      if (lVar6 != 0) {
                        FUN_140dcf0a0(&uStack_a4,lVar6,lVar7);
                        uVar2 = uStack_a4;
                        cVar3 = FUN_14108bde0(uStack_a4);
                        if (cVar3 == '\0') {
                          if ((uVar13 >> 0x13 & 1) != 0) {
                            cVar3 = FUN_140087aa0(uVar2);
                            if (cVar3 != '\0') goto code_r0x000141d552d3;
                          }
                        }
                        else {
code_r0x000141d552d3:
                          lVar8 = FUN_1450da490(*(undefined4 *)(lVar6 + 0x9c));
                          if ((lVar8 != 0) &&
                             ((*(int *)(lVar8 + 0x1260) == 3 || (*(int *)(lVar8 + 0x1260) == 0)))) {
                            FUN_142db6d20(lVar7,lStack_a0,lVar6,0,(uVar13 >> 0x13 & 1) == 0,0,1,0);
                          }
                        }
                      }
                      uVar12 = uVar12 + 1;
                    } while (uVar5 != uVar12);
                  }
                  plVar10 = (longlong *)(ulonglong)uStack_84;
                  lVar6 = lStack_98;
                }
              }
              uVar4 = uVar4 + 1;
            }
          }
        }
      }
    }
    lVar6 = lStack_80;
    cVar3 = JumpTo_144fc0710_144fc0700(lStack_80);
    if (cVar3 != '\0') {
      uVar5 = JumpTo_14522cfb0_14522cfa0(lVar6,alStack_78,6);
      lVar7 = lStack_a0;
      if (uVar5 != 0) {
        uVar12 = 0;
        bVar9 = bStack_a6 & 1;
        uVar1 = CONCAT71((int7)((ulonglong)plVar11 >> 8),uStack_a5);
        do {
          if (alStack_78[uVar12] != 0) {
            FUN_142db6d20(lVar6,lVar7,alStack_78[uVar12],(uint)uVar1 & 0xffffff01,bVar9,0,0,0);
          }
          uVar12 = uVar12 + 1;
        } while (uVar5 != uVar12);
      }
    }
  }
  return;
}

