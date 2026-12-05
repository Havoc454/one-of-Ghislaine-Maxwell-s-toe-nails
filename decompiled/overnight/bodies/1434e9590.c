/* 1434e9590 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1434e9590(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  byte bVar5;
  char cVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  byte bVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong unaff_GS_OFFSET;
  float fVar15;
  float fVar16;
  uint uStack_7c;
  undefined1 auStack_68 [40];
  longlong lStack_40;
  
  lVar10 = *param_1;
  uVar2 = *(undefined4 *)(lVar10 + 0x9c);
  lVar8 = FUN_144dd7510(uVar2);
  if (lVar8 != 0) {
    lVar9 = FUN_144da10f0(uVar2);
    lVar9 = FUN_144f3ea40(*(undefined8 *)(lVar9 + 0x650),2);
    if ((lVar9 != 0) && ((*(byte *)(lVar9 + 0x1c1) & 0x10) != 0)) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      if ((*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8) & 1) == 0) {
        lStack_40 = lVar10;
        FUN_1402e5b80(4);
      }
      else {
        lVar10 = FUN_145d97130(lVar8,lVar10);
        if (lVar10 != 0) {
          *(byte *)(lVar10 + 0x5c) = *(byte *)(lVar10 + 0x5c) & 0xf8 | 3;
          lVar10 = FUN_144ed8740(*(undefined4 *)(lVar8 + 0x9c));
          if (lVar10 != 0) {
            if ((*(byte *)(lVar10 + 0x5c) & 2) != 0) {
              FUN_145461e90(lVar8,1,0);
            }
            cVar6 = FUN_144ffea40(*(undefined4 *)(lVar10 + 0x54));
            if (cVar6 != '\0') {
              FUN_140a9ae40(lVar8,1,1,0);
              lVar10 = FUN_144f1bf10(*(undefined4 *)(lVar8 + 0x9c));
              if (lVar10 != 0) {
                uVar13 = *(ulonglong *)(lVar10 + 8) & 0xfffffffffffffff0;
                lVar8 = FUN_144eae8c0(*(undefined4 *)(uVar13 + 0x9c));
                if (lVar8 == 0) {
                  lVar9 = 0;
                }
                else {
                  cVar6 = FUN_1407f5c70(*(undefined4 *)(lVar8 + 0xe4));
                  lVar9 = 0;
                  if (cVar6 != '\0') {
                    lVar9 = lVar8;
                  }
                }
                if (0 < *(int *)(lVar10 + 0x24)) {
                  fVar16 = 0.01;
                  lVar8 = 0;
                  uVar14 = 0;
                  bVar12 = 0;
                  uStack_7c = 0;
                  do {
                    lVar3 = *(longlong *)(lVar10 + 0x30);
                    lVar1 = lVar3 + lVar8;
                    if (*(ushort *)(lVar3 + 0x70 + lVar8) < 0x800) {
                      if ((*(byte *)(*(longlong *)(lVar3 + 8 + lVar8) + 0x18) & 1) == 0) {
                        cVar6 = FUN_144fcffa0();
                        if ((cVar6 == '\0') && ((*(uint *)(lVar3 + 0x58 + lVar8) & 0x40000) == 0)) {
                          plVar4 = *(longlong **)(lVar3 + 8 + lVar8);
                          cVar6 = (**(code **)(*plVar4 + 0x68))(plVar4);
                          if (cVar6 == '\0') {
code_r0x0001410dec17:
                            plVar4 = *(longlong **)(lVar3 + 8 + lVar8);
                            fVar15 = (float)(**(code **)(*plVar4 + 0x18))(plVar4,1);
                            if (fVar16 <= fVar15) goto code_r0x0001410dec2e;
                          }
                          else {
                            cVar6 = (**(code **)(*plVar4 + 0x70))(plVar4);
                            if (((cVar6 == '\0') || ((*(byte *)(lVar3 + 0x5a + lVar8) & 0x40) != 0))
                               || ((*(byte *)(*(longlong *)(lVar3 + 8 + lVar8) + 0x18) & 4) != 0))
                            goto code_r0x0001410dec17;
                          }
                          if ((*(byte *)(lVar3 + 0x5c + lVar8) & 7) == 0) goto code_r0x0001410decd0;
                        }
code_r0x0001410dec2e:
                        FUN_1409582f0(uVar13,lVar1);
                      }
                      else {
code_r0x0001410decd0:
                        FUN_1403390a0(lVar1);
                        *(undefined2 *)(lVar1 + 0x70) = 0xffff;
                      }
                    }
                    else {
                      FUN_1410df160(uVar13,lVar1);
                    }
                    if (lVar9 != 0) {
                      bVar5 = FUN_1410ded00(lVar9,uVar14 & 0xffffffff,lVar1);
                      if (bVar5 != 0) {
                        uVar11 = (ulonglong)uStack_7c;
                        uStack_7c = uStack_7c + 1;
                        auStack_68[uVar11] = (char)uVar14;
                      }
                      bVar12 = bVar12 | bVar5;
                    }
                    uVar14 = uVar14 + 1;
                    lVar8 = lVar8 + 0xc0;
                  } while ((longlong)uVar14 < (longlong)*(int *)(lVar10 + 0x24));
                  if ((bVar12 & 1) != 0) {
                    uVar7 = AddressAt_1230E0_1452669f0(*puRam0000000149975a58);
                    FUN_1410dfb60(uVar7,uVar13,auStack_68,uStack_7c);
                  }
                }
                *(undefined1 *)(lVar10 + 0x551) = 0;
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}

