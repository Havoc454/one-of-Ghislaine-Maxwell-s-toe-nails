/* 14253a5b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14253a5b0(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 unaff_RBX;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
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
  
  lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x78) + 0x28) + 0x10);
  if (((*(byte *)(lVar5 + 0x348) & 4) != 0) || ((*(byte *)(lVar5 + 0x352) & 0x20) != 0)) {
    return CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
  }
  cVar3 = FUN_1432ef920(*(undefined8 *)(param_2 + 0x78));
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar3 == '\0') {
    lVar5 = *(longlong *)(param_2 + 0x80);
    if (lVar5 == 0) {
      FUN_145220ca0(auStack_c8,param_2);
      uVar4 = uStack_bc;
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
        uStack_14c = uVar4;
      }
      if (pcStack_50 != (code *)0x0) {
        (*pcStack_50)(apcStack_138,auStack_a0);
        uVar4 = uStack_14c;
      }
      uVar6 = 0;
      pcStack_e8 = pcStack_58;
      pcStack_e0 = pcStack_50;
      pcStack_d8 = pcStack_48;
      if (uVar4 != 0) {
        uStack_158 = 0xffffffff;
        do {
          uVar4 = uStack_158 + 1;
          if ((((-2 < (int)uStack_158) && (lVar5 = alStack_148[uVar6], lVar5 != 0)) &&
              (uVar4 < *(ushort *)(lVar5 + 0x10))) &&
             ((puVar2 = *(undefined8 **)(*(longlong *)(lVar5 + 8) + (ulonglong)uVar4 * 8),
              puVar2 != (undefined8 *)0x0 &&
              (cVar3 = (**(code **)*puVar2)(puVar2,0x1aca70e), cVar3 != '\0')))) {
            uStack_158 = uVar4;
            if (pcStack_e8 == (code *)0x0) break;
            if (pcStack_e8 == FUN_141210280) {
              if (apcStack_138[0] == FUN_145220b80) {
                cVar3 = FUN_145220b80();
              }
              else {
                cVar3 = (*apcStack_138[0])(puVar2);
              }
            }
            else {
              cVar3 = (*pcStack_e8)(apcStack_138,puVar2);
            }
            if (cVar3 != '\0') break;
          }
          uVar6 = (ulonglong)uStack_154;
          if ((alStack_148[uVar6] == 0) ||
             (uStack_158 = uVar4, *(ushort *)(alStack_148[uVar6] + 0x10) <= uVar4)) {
            uStack_154 = uStack_154 + 1;
            uVar6 = (ulonglong)uStack_154;
            uStack_158 = 0xffffffff;
          }
        } while ((uint)uVar6 < uStack_14c);
        uVar6 = (ulonglong)uStack_154;
      }
      if (uStack_158 == 0xffffffff && (uint)uVar6 == uStack_bc) {
        uVar7 = 0;
      }
      else {
        do {
          puVar2 = *(undefined8 **)
                    (*(longlong *)(alStack_148[uVar6] + 8) + (ulonglong)uStack_158 * 8);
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
          uVar4 = FUN_1432eede0(puVar2[9],0x5af0ae77);
          uVar7 = (ulonglong)uVar4;
          if ((char)uVar4 != '\0') break;
          uVar6 = (ulonglong)uStack_154;
          if (uStack_154 < uStack_14c) {
            do {
              uVar4 = uStack_158 + 1;
              if ((((-2 < (int)uStack_158) && (lVar5 = alStack_148[uVar6], lVar5 != 0)) &&
                  (uVar4 < *(ushort *)(lVar5 + 0x10))) &&
                 ((puVar2 = *(undefined8 **)(*(longlong *)(lVar5 + 8) + (ulonglong)uVar4 * 8),
                  puVar2 != (undefined8 *)0x0 &&
                  (cVar3 = (**(code **)*puVar2)(puVar2,0x1aca70e), cVar3 != '\0')))) {
                uStack_158 = uVar4;
                if (pcStack_e8 == (code *)0x0) break;
                if (pcStack_e8 == FUN_141210280) {
                  if (apcStack_138[0] == FUN_145220b80) {
                    cVar3 = FUN_145220b80();
                  }
                  else {
                    cVar3 = (*apcStack_138[0])(puVar2);
                  }
                }
                else {
                  cVar3 = (*pcStack_e8)(apcStack_138,puVar2);
                }
                if (cVar3 != '\0') break;
              }
              uVar6 = (ulonglong)uStack_154;
              if ((alStack_148[uVar6] == 0) ||
                 (uStack_158 = uVar4, *(ushort *)(alStack_148[uVar6] + 0x10) <= uVar4)) {
                uStack_154 = uStack_154 + 1;
                uVar6 = (ulonglong)uStack_154;
                uStack_158 = 0xffffffff;
              }
            } while ((uint)uVar6 < uStack_14c);
            uVar6 = (ulonglong)uStack_154;
          }
        } while (uStack_158 != 0xffffffff || (uint)uVar6 != uStack_bc);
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
      cVar3 = FUN_145220bc0(lVar5,auStack_c8);
      if (cVar3 != '\0') {
        lVar5 = AddressAt_28_1409672d0(CONCAT44(uStack_bc,uStack_c0));
        if ((ulonglong)*(uint *)(lVar5 + 4) != 0) {
          puVar9 = *(uint **)(lVar5 + 8);
          puVar1 = puVar9 + *(uint *)(lVar5 + 4);
          do {
            uVar4 = *puVar9;
            if ((*(char *)(lRam000000014a922f88 + 0x20) == '\x01') &&
               (*(char *)(lRam000000014a922f88 + 0x21) != '\x01')) {
              uVar10 = *(int *)(lRam000000014a922f88 + 0x14) - 1;
              uVar12 = (ulonglong)(uVar10 >> 1);
              uVar6 = (ulonglong)*(uint *)(*(longlong *)(lRam000000014a922f88 + 0x18) + uVar12 * 4);
              uVar7 = _DAT_14ab83ec0 + uVar6;
              if (uVar6 != 0) {
                uVar6 = uVar7;
              }
              uVar8 = *(uint *)(uVar6 + 0x20);
              if (uVar8 != uVar4) {
                iVar11 = 0;
                do {
                  if (uVar4 < uVar8) {
                    uVar10 = (int)uVar12 - 1;
                  }
                  else {
                    iVar11 = (int)uVar12 + 1;
                  }
                  uVar12 = (ulonglong)(iVar11 + uVar10 >> 1);
                  uVar6 = (ulonglong)
                          *(uint *)(*(longlong *)(lRam000000014a922f88 + 0x18) + uVar12 * 4);
                  uVar7 = _DAT_14ab83ec0 + uVar6;
                  if (uVar6 != 0) {
                    uVar6 = uVar7;
                  }
                  uVar8 = *(uint *)(uVar6 + 0x20);
                } while (uVar8 != uVar4);
              }
            }
            else {
              uVar6 = (ulonglong)**(uint **)(lRam000000014a922f88 + 0x18);
              uVar7 = _DAT_14ab83ec0 + uVar6;
              if (uVar6 != 0) {
                uVar6 = uVar7;
              }
              if (*(uint *)(uVar6 + 0x20) != uVar4) {
                lVar5 = 4;
                do {
                  uVar6 = (ulonglong)
                          *(uint *)((longlong)*(uint **)(lRam000000014a922f88 + 0x18) + lVar5);
                  uVar7 = _DAT_14ab83ec0 + uVar6;
                  if (uVar6 != 0) {
                    uVar6 = uVar7;
                  }
                  lVar5 = lVar5 + 4;
                } while (*(uint *)(uVar6 + 0x20) != uVar4);
              }
            }
            if (*(char *)(uVar7 + 0x19) == '\0') {
              uVar7 = 0;
            }
            uVar4 = FUN_1432eede0(uVar7,0x5af0ae77);
            uVar7 = (ulonglong)uVar4;
          } while (((char)uVar4 == '\0') && (puVar9 = puVar9 + 1, puVar9 != puVar1));
          goto code_r0x000140dbe87d;
        }
      }
      uVar7 = 0;
    }
  }
code_r0x000140dbe87d:
  return uVar7 & 0xffffffff;
}

