/* 14253a580 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14253a580(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 unaff_RBX;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uStack_158;
  uint uStack_154;
  uint uStack_14c;
  longlong alStack_148 [2];
  code *apcStack_138 [10];
  code *pcStack_e8;
  code *pcStack_e0;
  code *pcStack_d8;
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  uint uStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a0 [72];
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  
  lVar6 = *(longlong *)(*(longlong *)(param_2 + 0x78) + 0x28);
  lVar3 = *(longlong *)(lVar6 + 0x10);
  if (*(int *)(lVar3 + 0x30) == 2) {
    uVar8 = CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
    if ((*(byte *)(lVar3 + 0x348) & 4) == 0) {
      cVar4 = FUN_1432ef920(*(undefined8 *)(param_2 + 0x78));
      uVar8 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
      if (cVar4 == '\0') {
        lVar6 = *(longlong *)(param_2 + 0x80);
        if (lVar6 == 0) {
          FUN_145220ca0(auStack_c8,param_2);
          uVar5 = uStack_bc;
          uStack_158 = 0xffffffff;
          uStack_154 = 0;
          uStack_14c = 0;
          if ((ulonglong)uStack_bc != 0) {
            if ((uStack_bc < 3) && (uStack_bc == 2)) {
              alStack_148[0] = lStack_b8;
              alStack_148[1] = uStack_b0;
            }
            else {
              Import_memcpy_145f40560(alStack_148,&lStack_b8,(ulonglong)uStack_bc << 3);
            }
            uStack_14c = uVar5;
          }
          if (pcStack_50 != (code *)0x0) {
            (*pcStack_50)(apcStack_138,auStack_a0);
            uVar5 = uStack_14c;
          }
          uVar7 = 0;
          pcStack_e8 = pcStack_58;
          pcStack_e0 = pcStack_50;
          pcStack_d8 = pcStack_48;
          if (uVar5 != 0) {
            uStack_158 = 0xffffffff;
            do {
              uVar5 = uStack_158 + 1;
              if ((((-2 < (int)uStack_158) && (lVar6 = alStack_148[uVar7], lVar6 != 0)) &&
                  (uVar5 < *(ushort *)(lVar6 + 0x10))) &&
                 ((puVar2 = *(undefined8 **)(*(longlong *)(lVar6 + 8) + (ulonglong)uVar5 * 8),
                  puVar2 != (undefined8 *)0x0 &&
                  (cVar4 = (**(code **)*puVar2)(puVar2,0x1aca70e), cVar4 != '\0')))) {
                uStack_158 = uVar5;
                if (pcStack_e8 == (code *)0x0) break;
                if (pcStack_e8 == FUN_141210280) {
                  if (apcStack_138[0] == FUN_145220b80) {
                    cVar4 = FUN_145220b80();
                  }
                  else {
                    cVar4 = (*apcStack_138[0])(puVar2);
                  }
                }
                else {
                  cVar4 = (*pcStack_e8)(apcStack_138,puVar2);
                }
                if (cVar4 != '\0') break;
              }
              uVar7 = (ulonglong)uStack_154;
              if ((alStack_148[uVar7] == 0) ||
                 (uStack_158 = uVar5, *(ushort *)(alStack_148[uVar7] + 0x10) <= uVar5)) {
                uStack_154 = uStack_154 + 1;
                uVar7 = (ulonglong)uStack_154;
                uStack_158 = 0xffffffff;
              }
            } while ((uint)uVar7 < uStack_14c);
            uVar7 = (ulonglong)uStack_154;
          }
          if (uStack_158 == 0xffffffff && (uint)uVar7 == uStack_bc) {
            uVar8 = 0;
          }
          else {
            do {
              puVar2 = *(undefined8 **)
                        (*(longlong *)(alStack_148[uVar7] + 8) + (ulonglong)uStack_158 * 8);
              (**(code **)*puVar2)(puVar2,0x1aca70e);
              if (pcStack_e8 != (code *)0x0) {
                if (pcStack_e8 == FUN_141210280) {
                  if (apcStack_138[0] != FUN_145220b80) {
                    (*apcStack_138[0])(puVar2);
                  }
                }
                else {
                  (*pcStack_e8)(apcStack_138,puVar2);
                }
              }
              uVar5 = FUN_1432eede0(puVar2[9],0x5af0ae77);
              uVar8 = (ulonglong)uVar5;
              if ((char)uVar5 != '\0') break;
              uVar7 = (ulonglong)uStack_154;
              if (uStack_154 < uStack_14c) {
                do {
                  uVar5 = uStack_158 + 1;
                  if ((((-2 < (int)uStack_158) && (lVar6 = alStack_148[uVar7], lVar6 != 0)) &&
                      (uVar5 < *(ushort *)(lVar6 + 0x10))) &&
                     ((puVar2 = *(undefined8 **)(*(longlong *)(lVar6 + 8) + (ulonglong)uVar5 * 8),
                      puVar2 != (undefined8 *)0x0 &&
                      (cVar4 = (**(code **)*puVar2)(puVar2,0x1aca70e), cVar4 != '\0')))) {
                    uStack_158 = uVar5;
                    if (pcStack_e8 == (code *)0x0) break;
                    if (pcStack_e8 == FUN_141210280) {
                      if (apcStack_138[0] == FUN_145220b80) {
                        cVar4 = FUN_145220b80();
                      }
                      else {
                        cVar4 = (*apcStack_138[0])(puVar2);
                      }
                    }
                    else {
                      cVar4 = (*pcStack_e8)(apcStack_138,puVar2);
                    }
                    if (cVar4 != '\0') break;
                  }
                  uVar7 = (ulonglong)uStack_154;
                  if ((alStack_148[uVar7] == 0) ||
                     (uStack_158 = uVar5, *(ushort *)(alStack_148[uVar7] + 0x10) <= uVar5)) {
                    uStack_154 = uStack_154 + 1;
                    uVar7 = (ulonglong)uStack_154;
                    uStack_158 = 0xffffffff;
                  }
                } while ((uint)uVar7 < uStack_14c);
                uVar7 = (ulonglong)uStack_154;
              }
            } while (uStack_158 != 0xffffffff || (uint)uVar7 != uStack_bc);
          }
          if (pcStack_d8 != (code *)0x0) {
            (*pcStack_d8)(apcStack_138);
          }
          if (pcStack_48 != (code *)0x0) {
            (*pcStack_48)(auStack_a0);
          }
        }
        else {
          FUN_140d15810(auStack_c8);
          cVar4 = FUN_145220bc0(lVar6,auStack_c8);
          if (cVar4 != '\0') {
            lVar6 = AddressAt_28_1409672d0(CONCAT44(uStack_bc,uStack_c0));
            if ((ulonglong)*(uint *)(lVar6 + 4) != 0) {
              puVar10 = *(uint **)(lVar6 + 8);
              puVar1 = puVar10 + *(uint *)(lVar6 + 4);
              do {
                uVar5 = *puVar10;
                if ((*(char *)(lRam000000014a922f88 + 0x20) == '\x01') &&
                   (*(char *)(lRam000000014a922f88 + 0x21) != '\x01')) {
                  uVar11 = *(int *)(lRam000000014a922f88 + 0x14) - 1;
                  uVar13 = (ulonglong)(uVar11 >> 1);
                  uVar7 = (ulonglong)
                          *(uint *)(*(longlong *)(lRam000000014a922f88 + 0x18) + uVar13 * 4);
                  uVar8 = _DAT_14ab83ec0 + uVar7;
                  if (uVar7 != 0) {
                    uVar7 = uVar8;
                  }
                  uVar9 = *(uint *)(uVar7 + 0x20);
                  if (uVar9 != uVar5) {
                    iVar12 = 0;
                    do {
                      if (uVar5 < uVar9) {
                        uVar11 = (int)uVar13 - 1;
                      }
                      else {
                        iVar12 = (int)uVar13 + 1;
                      }
                      uVar13 = (ulonglong)(iVar12 + uVar11 >> 1);
                      uVar7 = (ulonglong)
                              *(uint *)(*(longlong *)(lRam000000014a922f88 + 0x18) + uVar13 * 4);
                      uVar8 = _DAT_14ab83ec0 + uVar7;
                      if (uVar7 != 0) {
                        uVar7 = uVar8;
                      }
                      uVar9 = *(uint *)(uVar7 + 0x20);
                    } while (uVar9 != uVar5);
                  }
                }
                else {
                  uVar7 = (ulonglong)**(uint **)(lRam000000014a922f88 + 0x18);
                  uVar8 = _DAT_14ab83ec0 + uVar7;
                  if (uVar7 != 0) {
                    uVar7 = uVar8;
                  }
                  if (*(uint *)(uVar7 + 0x20) != uVar5) {
                    lVar6 = 4;
                    do {
                      uVar7 = (ulonglong)
                              *(uint *)((longlong)*(uint **)(lRam000000014a922f88 + 0x18) + lVar6);
                      uVar8 = _DAT_14ab83ec0 + uVar7;
                      if (uVar7 != 0) {
                        uVar7 = uVar8;
                      }
                      lVar6 = lVar6 + 4;
                    } while (*(uint *)(uVar7 + 0x20) != uVar5);
                  }
                }
                if (*(char *)(uVar8 + 0x19) == '\0') {
                  uVar8 = 0;
                }
                uVar5 = FUN_1432eede0(uVar8,0x5af0ae77);
                uVar8 = (ulonglong)uVar5;
              } while (((char)uVar5 == '\0') && (puVar10 = puVar10 + 1, puVar10 != puVar1));
              goto code_r0x000140dbe87d;
            }
          }
          uVar8 = 0;
        }
      }
code_r0x000140dbe87d:
      return uVar8 & 0xffffffff;
    }
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}

