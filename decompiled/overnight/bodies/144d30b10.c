/* 144d30b10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144d30b10(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,int param_5,
                  uint *param_6)

{
  ulonglong *puVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  byte bVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uStack_15c;
  ulonglong uStack_158;
  ulonglong uStack_150;
  undefined8 uStack_148;
  ulonglong uStack_140;
  uint *puStack_138;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_110;
  ulonglong *puStack_108;
  ulonglong *puStack_100;
  undefined *puStack_f8;
  ulonglong *puStack_f0;
  undefined2 uStack_e4;
  byte bStack_e2;
  ulonglong auStack_e0 [4];
  char acStack_c0 [24];
  uint auStack_a8 [8];
  longlong lStack_88;
  longlong lStack_80;
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  undefined4 uStack_57;
  undefined2 uStack_53;
  undefined1 uStack_51;
  ulonglong *puStack_50;
  ulonglong *puStack_48;
  
  lVar16 = *(longlong *)(param_3 + 0x10);
  auStack_e0[0]._0_4_ = 0;
  auStack_e0[1] = 0;
  uStack_15c = 0;
  if (param_5 != 0) {
    uVar6 = *param_6 & 0x1f;
    if (((uVar6 - 5 < 2 || 0xc < uVar6) || (uVar6 == 0xc)) || (uVar6 == 7)) {
      FUN_145490090(auStack_e0,param_6);
    }
    else {
      FUN_140d3fc30(param_6,acStack_c0,&uStack_15c);
      if (acStack_c0[0] != '\x01') goto code_r0x000144d391ab;
    }
    if ((param_5 != 1) &&
       (FUN_140d3fc30(param_6 + 8,acStack_c0,&uStack_15c), acStack_c0[0] != '\x01'))
    goto code_r0x000144d391ab;
  }
  FUN_1412aef10(acStack_c0,
                *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x28) + 0x98) + 0x48));
  uVar6 = uStack_15c;
  uVar7 = (uint)auStack_e0[0] & 0x1f;
  if (uVar7 == 0) {
code_r0x000144d38b98:
    bVar10 = (byte)uStack_15c;
    if ((uStack_15c & 0x10) == 0) {
      puStack_100 = &uStack_158;
      puVar1 = (ulonglong *)(lVar16 + 0x40);
      puStack_108 = *(ulonglong **)(*(longlong *)(lVar16 + 0x28) + 0x98);
      uStack_140 = puStack_108[9];
      uStack_110 = &UNK_146749920;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      FUN_144d38020(puVar1,&uStack_130);
      if ((char)uStack_130 != '\0') {
        FUN_144d38090(puVar1,&puStack_f8,&uStack_110);
        if ((char)puStack_f8 == '\x01') {
          bVar5 = (byte)(uVar6 >> 10);
          bStack_e2 = bVar5 & 1;
          puStack_f8 = (undefined *)(CONCAT71(puStack_f8._1_7_,bVar10 >> 1) & 0xffffffffffffff01);
          puStack_f8 = (undefined *)
                       (CONCAT62(puStack_f8._2_6_,CONCAT11(bVar10,(char)puStack_f8)) &
                       0xffffffffffff01ff);
          puStack_f8 = (undefined *)
                       (CONCAT53(puStack_f8._3_5_,CONCAT12(bVar5,puStack_f8._0_2_)) &
                       0xffffffffff01ffff);
          uStack_e4 = puStack_f8._0_2_;
          FUN_144d39490(&uStack_158);
          uVar15 = uStack_150;
          if ((1 < uStack_150 & bVar10 >> 2) == 1) {
            uVar9 = 1;
            uVar12 = 0;
            do {
              iVar8 = FUN_144d0c770(&puStack_f8,uStack_158 + uVar12 * 0x18,uStack_158 + uVar9 * 0x18
                                   );
              if (iVar8 == 0) {
                if (9 < (*param_4 & 0x1e)) {
                  if ((*param_4 >> 9 & 1) == 0) {
                    FUN_145282af0();
                  }
                  else {
                    FUN_141a1bbd0(param_4);
                  }
                }
                *param_4 = *param_4 & 0xffffffe0 | 0xc;
                param_4[4] = 0;
                param_4[5] = 0;
                if (uStack_150 != 0) {
                  plVar11 = (longlong *)((uStack_158 - 0x18) + uStack_150 * 0x18);
                  uVar15 = uStack_150;
                  do {
                    piVar2 = (int *)(*plVar11 + 0x18);
                    *piVar2 = *piVar2 + -1;
                    if (*piVar2 == 0) {
                      FUN_140d0a190();
                    }
                    plVar11 = plVar11 + -3;
                    uVar15 = uVar15 - 1;
                  } while (uVar15 != 0);
                }
                goto code_r0x000144d39107;
              }
              uVar9 = (ulonglong)((int)uVar12 + 2);
              uVar12 = (ulonglong)((int)uVar12 + 1);
            } while (uVar9 < uVar15);
          }
          if ((uVar6 & 8) == 0) {
            puStack_138 = param_4;
            if (uVar15 != 0) {
              lVar13 = 8;
              uVar9 = uVar15;
              do {
                FUN_141496e10(acStack_c0,*(undefined8 *)(uStack_158 + lVar13));
                lVar13 = lVar13 + 0x18;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
          }
          else {
            puStack_138 = param_4;
            if (uVar15 != 0) {
              lVar13 = 0x10;
              uVar9 = uVar15;
              do {
                uStack_120 = *(undefined4 *)(uStack_158 + lVar13);
                uStack_130 = 3;
                uStack_128 = 0;
                FUN_141496e10(acStack_c0,&uStack_130);
                if (9 < (uStack_130 & 0x1e)) {
                  if ((uStack_130 >> 9 & 1) == 0) {
                    FUN_145282af0();
                  }
                  else {
                    FUN_141a1bbd0(&uStack_130);
                  }
                }
                lVar13 = lVar13 + 0x18;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
          }
          if (uVar15 < *puVar1) {
            FUN_145bb0290(acStack_c0);
          }
          puVar14 = puStack_138;
          if (uStack_150 != 0) {
            plVar11 = (longlong *)((uStack_158 - 0x18) + uStack_150 * 0x18);
            uVar15 = uStack_150;
            do {
              piVar2 = (int *)(*plVar11 + 0x18);
              *piVar2 = *piVar2 + -1;
              if (*piVar2 == 0) {
                FUN_140d0a190();
              }
              plVar11 = plVar11 + -3;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
          (**(code **)(*_DAT_14abcc310 + 0x60))(_DAT_14abcc310,uStack_158);
          goto code_r0x000144d392ac;
        }
      }
      if (uStack_150 != 0) {
        plVar11 = (longlong *)((uStack_158 - 0x18) + uStack_150 * 0x18);
        uVar15 = uStack_150;
        do {
          piVar2 = (int *)(*plVar11 + 0x18);
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            FUN_140d0a190();
          }
          plVar11 = plVar11 + -3;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
    }
    else {
      puStack_108 = &uStack_158;
      puVar1 = (ulonglong *)(lVar16 + 0x40);
      uStack_140 = *(ulonglong *)(*(longlong *)(*(longlong *)(lVar16 + 0x28) + 0x98) + 0x48);
      uStack_110 = &UNK_146749910;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      FUN_144d38020(puVar1,&uStack_130);
      if ((char)uStack_130 != '\0') {
        FUN_144d38090(puVar1,&puStack_f8,&uStack_110);
        if ((char)puStack_f8 == '\x01') {
          FUN_144d39480(&uStack_158,CONCAT31((int3)(uVar6 >> 8),bVar10 >> 1) & 0xffffff01);
          uVar15 = uStack_150;
          if ((1 < uStack_150 & bVar10 >> 2) == 1) {
            uVar9 = 1;
            uVar7 = 0;
            do {
              dVar3 = *(double *)(uStack_158 + (ulonglong)uVar7 * 0x18);
              dVar4 = *(double *)(uStack_158 + uVar9 * 0x18);
              if ((dVar3 == dVar4) && (!NAN(dVar3) && !NAN(dVar4))) goto code_r0x000144d390cf;
              uVar9 = (ulonglong)(uVar7 + 2);
              uVar7 = uVar7 + 1;
            } while (uVar9 < uStack_150);
          }
          if ((uVar6 & 8) == 0) {
            puStack_138 = param_4;
            if (uStack_150 != 0) {
              lVar13 = 8;
              uVar9 = uStack_150;
              do {
                FUN_141496e10(acStack_c0,*(undefined8 *)(uStack_158 + lVar13));
                lVar13 = lVar13 + 0x18;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
          }
          else {
            puStack_138 = param_4;
            if (uStack_150 != 0) {
              lVar13 = 0x10;
              uVar9 = uStack_150;
              do {
                uStack_120 = *(undefined4 *)(uStack_158 + lVar13);
                uStack_130 = 3;
                uStack_128 = 0;
                FUN_141496e10(acStack_c0,&uStack_130);
                if (9 < (uStack_130 & 0x1e)) {
                  if ((uStack_130 >> 9 & 1) == 0) {
                    FUN_145282af0();
                  }
                  else {
                    FUN_141a1bbd0(&uStack_130);
                  }
                }
                lVar13 = lVar13 + 0x18;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
          }
          if (uVar15 < *puVar1) goto code_r0x000144d393dd;
          goto code_r0x000144d390b3;
        }
      }
    }
    goto code_r0x000144d39107;
  }
  if (uVar7 == 10) {
    if (*(longlong *)(auStack_e0[2] + 8) + 0x80 == auStack_e0[2]) goto code_r0x000144d38b98;
  }
  else if ((uVar7 == 0xc) && (auStack_e0[2] == 0)) goto code_r0x000144d38b98;
  puStack_f0 = &uStack_158;
  puVar1 = (ulonglong *)(lVar16 + 0x40);
  uStack_140 = *(ulonglong *)(*(longlong *)(*(longlong *)(lVar16 + 0x28) + 0x98) + 0x48);
  puStack_f8 = &UNK_146749930;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  FUN_144d38020(puVar1,&uStack_130);
  if ((char)uStack_130 == '\0') goto code_r0x000144d39107;
  FUN_144d38090(puVar1,&uStack_110,&puStack_f8);
  uVar6 = uStack_15c;
  if ((char)uStack_110 != '\x01') goto code_r0x000144d39107;
  puStack_108 = *(ulonglong **)(*(longlong *)(lVar16 + 0x28) + 0x98);
  bVar10 = (byte)uStack_15c;
  uStack_110 = (undefined *)(CONCAT71(uStack_110._1_7_,bVar10 >> 1) & 0xffffffffffffff01);
  puStack_100 = auStack_e0;
  uStack_58 = (char)uStack_110;
  uStack_57 = uStack_110._1_4_;
  uStack_51 = uStack_110._7_1_;
  uStack_53 = uStack_110._5_2_;
  puStack_50 = puStack_108;
  puStack_48 = puStack_100;
  FUN_144d394c0(&uStack_158);
  uVar15 = uStack_150;
  if ((1 < uStack_150 & bVar10 >> 2) == 1) {
    uVar9 = 1;
    uVar12 = 0;
    do {
      iVar8 = FUN_144d394f0(&uStack_110,*(undefined8 *)(uStack_158 + uVar12 * 0x10),
                            *(undefined8 *)(uStack_158 + uVar9 * 0x10));
      if (iVar8 == 0) goto code_r0x000144d390cf;
      uVar9 = (ulonglong)((int)uVar12 + 2);
      uVar12 = (ulonglong)((int)uVar12 + 1);
    } while (uVar9 < uVar15);
  }
  if ((uVar6 & 8) == 0) {
    puStack_138 = param_4;
    if (uVar15 != 0) {
      lVar13 = 0;
      uVar9 = uVar15;
      do {
        FUN_141496e10(acStack_c0,*(undefined8 *)(uStack_158 + lVar13));
        lVar13 = lVar13 + 0x10;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  else {
    puStack_138 = param_4;
    if (uVar15 != 0) {
      lVar13 = 8;
      uVar9 = uVar15;
      do {
        uStack_120 = *(undefined4 *)(uStack_158 + lVar13);
        uStack_130 = 3;
        uStack_128 = 0;
        FUN_141496e10(acStack_c0,&uStack_130);
        if (9 < (uStack_130 & 0x1e)) {
          if ((uStack_130 >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0(&uStack_130);
          }
        }
        lVar13 = lVar13 + 0x10;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  if (uVar15 < *puVar1) {
code_r0x000144d393dd:
    FUN_145bb0290(acStack_c0);
  }
code_r0x000144d390b3:
  (**(code **)(*_DAT_14abcc310 + 0x60))(_DAT_14abcc310,uStack_158);
  puVar14 = puStack_138;
code_r0x000144d392ac:
  if ((uVar6 & 8) == 0) {
    FUN_141739030(lVar16 + 0x40,acStack_c0);
    FUN_140ea9f40(puVar14,lVar16);
  }
  else {
    FUN_1412aee80(*(undefined8 *)
                   (*(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x28) + 0x98) + 0x248) + 0xd0
                   ),&uStack_130);
    lVar16 = CONCAT44(uStack_12c,uStack_130);
    uStack_158 = uStack_158 & 0xffffffff00000000;
    uStack_150 = 0;
    FUN_140d04cd0(&uStack_158,lVar16);
    FUN_145490090(puVar14,&uStack_158);
    if (9 < ((uint)uStack_158 & 0x1e)) {
      if (((uint)uStack_158 >> 9 & 1) == 0) {
        FUN_145282af0();
      }
      else {
        FUN_141a1bbd0(&uStack_158);
      }
    }
    FUN_141739030(lVar16 + 0x40,acStack_c0);
  }
  goto code_r0x000144d39114;
code_r0x000144d390cf:
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 0xc;
  param_4[4] = 0;
  param_4[5] = 0;
code_r0x000144d39107:
  (**(code **)(*_DAT_14abcc310 + 0x60))(_DAT_14abcc310,uStack_158);
code_r0x000144d39114:
  FUN_145f3bc40(auStack_68);
  if (lStack_80 != 0) {
    puVar14 = (uint *)(lStack_80 * 0x20 + -0x20 + lStack_88);
    lVar16 = lStack_80;
    do {
      if (9 < (*puVar14 & 0x1e)) {
        if ((*puVar14 >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(puVar14);
        }
      }
      puVar14 = puVar14 + -8;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  (**(code **)(*_DAT_14abcc310 + 0x60))(_DAT_14abcc310,lStack_88);
  if (9 < (auStack_a8[0] & 0x1e)) {
    if ((auStack_a8[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_a8);
    }
  }
code_r0x000144d391ab:
  if (9 < ((uint)auStack_e0[0] & 0x1e)) {
    if (((uint)auStack_e0[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_e0);
    }
  }
  return;
}

