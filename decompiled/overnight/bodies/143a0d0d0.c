/* 143a0d0d0 | Ghidra decompilation */

void thunk_FUN_143a0c930(longlong param_1)

{
  undefined4 uVar1;
  byte bVar2;
  float fVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined1 auVar19 [64];
  undefined8 uStack_168;
  char cStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  uVar9 = *(uint *)(param_1 + 0x44);
  if (uVar9 != 0x1ffff) {
    uVar12 = uVar9 & 0x1ffff;
    if (uVar12 == 0x1ffff) {
      return;
    }
    plVar6 = *(longlong **)((ulonglong)(uVar9 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
    if (plVar6 == (longlong *)0x0) {
      return;
    }
    uVar16 = *(uint *)(plVar6[5] + (ulonglong)uVar12 * 4);
    if ((uVar16 >> 0x11 & 0x3ff) != uVar9 >> 0x16) {
      return;
    }
    uVar16 = uVar16 & *(uint *)(plVar6 + 6);
    if (uVar16 != *(uint *)(plVar6 + 6)) {
      return;
    }
    if (*plVar6 == 0) {
      return;
    }
    uVar15 = *plVar6 + (ulonglong)(uVar12 * (int)plVar6[1]);
    if (*(char *)(uVar15 + 0x30) != '\x01') {
      iVar17 = -1;
      if (*(char *)(uVar15 + 0x30) == '\f') {
        iVar17 = *(int *)(param_1 + 0x78);
      }
      FUN_141a9b770(&uStack_168,0x14ab4e8d0,CONCAT71((uint7)(uint3)(uVar16 >> 8),1));
      if (uRam000000014ab4e8f8 == 0) {
code_r0x000143a0cab2:
        uVar14 = 0;
      }
      else {
        uVar7 = 0;
        uVar14 = uRam000000014ab4e8f8;
        do {
          if ((*(ulonglong *)(uVar14 + 0x20) < uVar15) ||
             ((*(ulonglong *)(uVar14 + 0x20) <= uVar15 && (*(int *)(uVar14 + 0x28) < iVar17)))) {
            uVar14 = *(ulonglong *)(uVar14 + 8) & 0xfffffffffffffffe;
          }
          else {
            uVar7 = uVar14;
            uVar14 = *(ulonglong *)(uVar14 + 0x10);
          }
        } while (uVar14 != 0);
        if ((uVar7 == 0) || (uVar15 < *(ulonglong *)(uVar7 + 0x20))) goto code_r0x000143a0cab2;
        uVar14 = 0;
        if (*(int *)(uVar7 + 0x28) <= iVar17) {
          uVar14 = uVar7;
        }
        if (*(ulonglong *)(uVar7 + 0x20) < uVar15) {
          uVar14 = uVar7;
        }
      }
      if (cStack_160 == '\x01') {
        FUN_1402c59f0(uStack_168);
      }
      if (*(short *)(param_1 + 0x1a) == 0) {
        bVar18 = true;
      }
      else if (*(char *)(uVar15 + 0x30) == '\f') {
        bVar18 = *(int *)(param_1 + 0x78) == -1;
      }
      else {
        bVar18 = false;
      }
      if (uVar14 == 0) {
        FUN_1400fd6e0(0x14ab4e8d0);
        if (uRam000000014ab4e8f8 == 0) {
code_r0x000143a0cc33:
          uVar7 = FUN_140d6a590(0x14ab4e7d0);
          if (uVar7 != 0) {
            FUN_143a01870(uVar7);
            uVar9 = 0xffffffff;
            uVar12 = (int)(uVar7 - lRam000000014ab4e7e0 >> 4) * 0x677d46cf;
            if (uRam000000014ab4e800 <= uVar12) {
              uVar12 = 0xffffffff;
            }
            LOCK();
            puVar10 = (uint *)(lRam000000014ab4e7e8 + (ulonglong)(uVar12 >> 5) * 4);
            *puVar10 = *puVar10 | 1 << (uVar12 & 0x1f);
            UNLOCK();
            if (bVar18) {
              lVar5 = FUN_140d6a590(0x14ab4e810);
              if (lVar5 == 0) {
                uVar12 = (int)(uVar7 - lRam000000014ab4e7e0 >> 4) * 0x677d46cf;
                uVar9 = 0xffffffff;
                if (uVar12 < uRam000000014ab4e800) {
                  uVar9 = uVar12;
                }
                bVar2 = (byte)uVar9 & 0x1f;
                uVar15 = (ulonglong)((uVar9 >> 5) << 2);
                LOCK();
                puVar10 = (uint *)(lRam000000014ab4e7e8 + uVar15);
                *puVar10 = *puVar10 & (-2 << bVar2 | 0xfffffffeU >> 0x20 - bVar2);
                UNLOCK();
                LOCK();
                puVar10 = (uint *)(lRam000000014ab4e7f0 + uVar15);
                *puVar10 = *puVar10 | 1 << (uVar9 & 0x1f);
                UNLOCK();
                goto code_r0x000143a0ce75;
              }
              FUN_141839300(lVar5);
              uVar16 = (int)((ulonglong)(lVar5 - lRam000000014ab4e820) >> 5) * 0x38e38e39;
              uVar12 = 0xffffffff;
              if (uVar16 < uRam000000014ab4e840) {
                uVar12 = uVar16;
              }
              LOCK();
              puVar10 = (uint *)(lRam000000014ab4e828 + (ulonglong)(uVar12 >> 5) * 4);
              *puVar10 = *puVar10 | 1 << (uVar12 & 0x1f);
              UNLOCK();
            }
            else {
              lVar5 = 0;
            }
            if (*(char *)(uVar15 + 0x30) == '\f') {
              uVar9 = *(uint *)(param_1 + 0x78);
              uVar14 = 0;
              if (uVar9 != 0xffffffff) {
                uVar14 = uVar15;
              }
            }
            else if ((*(char *)(uVar15 + 0x30) == '\x04') &&
                    ((*(uint *)(uVar15 + 0xb4) & 0x3e) == 0x2e)) {
              uVar9 = *(uint *)(uVar15 + 0xd0) & 0xffff;
              uVar14 = 0;
              if ((~*(uint *)(plRam000000014a9ec948[5] + (ulonglong)uVar9 * 4) &
                  *(uint *)(plRam000000014a9ec948 + 6)) == 0) {
                uVar14 = (ulonglong)(uVar9 * (int)plRam000000014a9ec948[1]) + *plRam000000014a9ec948
                ;
              }
              uVar9 = *(uint *)(uVar15 + 0xd0) >> 0x12;
            }
            else {
              uVar14 = 0;
            }
            JumpTo_141a5a3e0_141a5a3d0(uVar7,uVar15,uVar9);
            if (lVar5 != 0) {
              FUN_141a65b20(lVar5,uVar7,param_1);
            }
            FUN_1400fd6e0(0x14ab4e8d0);
            uVar8 = uRam000000014ab4e8f8;
            if (uRam000000014ab4e8f8 == 0) {
              uRam000000014ab4e8f8 = uVar7;
code_r0x000143a0ce2e:
              *(byte *)(uVar7 + 8) = *(byte *)(uVar7 + 8) | 1;
              FUN_141b91200(0x14ab4e8f8,uVar7);
              *(ulonglong *)(uVar7 + 0x20) = uVar15;
              *(int *)(uVar7 + 0x28) = iVar17;
              lRam000000014ab4e900 = lRam000000014ab4e900 + 1;
            }
            else {
              do {
                if (uVar15 < *(ulonglong *)(uVar8 + 0x20)) {
code_r0x000143a0ce0a:
                  uVar11 = *(ulonglong *)(uVar8 + 0x10);
                  if (*(ulonglong *)(uVar8 + 0x10) == 0) {
                    *(ulonglong *)(uVar8 + 0x10) = uVar7;
                    goto code_r0x000143a0ce2a;
                  }
                }
                else {
                  if (uVar15 <= *(ulonglong *)(uVar8 + 0x20)) {
                    if (iVar17 < *(int *)(uVar8 + 0x28)) goto code_r0x000143a0ce0a;
                    if (iVar17 <= *(int *)(uVar8 + 0x28)) break;
                  }
                  uVar11 = *(ulonglong *)(uVar8 + 8) & 0xfffffffffffffffe;
                  if (uVar11 == 0) {
                    *(ulonglong *)(uVar8 + 8) = *(ulonglong *)(uVar8 + 8) | uVar7;
code_r0x000143a0ce2a:
                    *(ulonglong *)(uVar7 + 0x18) = uVar8;
                    goto code_r0x000143a0ce2e;
                  }
                }
                uVar8 = uVar11;
              } while (uVar8 != 0);
            }
            FUN_1404fa330(0x14ab4e8d0,1);
            if (uVar14 != 0) {
              FUN_143a04000(0x14ab4e7d0,uVar14,uVar7);
            }
          }
code_r0x000143a0ce75:
          uVar14 = 0;
        }
        else {
          uVar14 = 0;
          uVar7 = uRam000000014ab4e8f8;
          do {
            if ((*(ulonglong *)(uVar7 + 0x20) < uVar15) ||
               ((*(ulonglong *)(uVar7 + 0x20) <= uVar15 && (*(int *)(uVar7 + 0x28) < iVar17)))) {
              uVar8 = *(ulonglong *)(uVar7 + 8) & 0xfffffffffffffffe;
            }
            else {
              uVar8 = *(ulonglong *)(uVar7 + 0x10);
              uVar14 = uVar7;
            }
            uVar7 = uVar8;
          } while (uVar7 != 0);
          if (((uVar14 == 0) || (uVar15 < *(ulonglong *)(uVar14 + 0x20))) ||
             ((uVar15 <= *(ulonglong *)(uVar14 + 0x20) && (iVar17 < *(int *)(uVar14 + 0x28)))))
          goto code_r0x000143a0cc33;
        }
        FUN_140522430(0x14ab4e8d0);
      }
      if (!(bool)(uVar14 != 0 & bVar18)) {
        return;
      }
      uVar9 = *(uint *)(param_1 + 0x7c);
      if ((uVar9 & 2) == 0) {
        fVar3 = *(float *)(param_1 + 0x4c) * 0.25;
        uStack_68 = 0xbd4ccccd;
        uStack_64 = 0xbd4ccccd;
        uStack_60 = 0xbd4ccccd;
        uStack_5c = 0xbd4ccccd;
        auVar19 = ZEXT1664(CONCAT412(fVar3,CONCAT48(fVar3,CONCAT44(fVar3,fVar3))));
        FUN_14156a660(param_1,auStack_78);
        auStack_148 = auVar19._0_16_;
        cVar4 = FUN_14151f7c0(uVar14,auStack_78,0xffffffff,&uStack_68,auStack_148);
        if (cVar4 == '\0') {
          uVar9 = *(uint *)(param_1 + 0x7c);
          if ((uVar9 & 2) == 0) {
            return;
          }
          goto code_r0x000143a0cf52;
        }
      }
      else {
code_r0x000143a0cf52:
        if ((uVar9 & 1) != 0) {
          fStack_88 = *(float *)(param_1 + 0x4c) * 0.5;
          uVar1 = *(undefined4 *)(param_1 + 0x70);
          auStack_98._4_4_ = uVar1;
          auStack_98._0_4_ = uVar1;
          auStack_98._8_4_ = uVar1;
          auStack_98._12_4_ = uVar1;
          fStack_84 = fStack_88;
          fStack_80 = fStack_88;
          fStack_7c = fStack_88;
          cVar4 = FUN_141569e60(uVar14,param_1);
          if (cVar4 != '\0') {
            return;
          }
          fVar3 = *(float *)(param_1 + 0x4c) * 0.5;
          uStack_a8 = 0xbd4ccccd;
          uStack_a4 = 0xbd4ccccd;
          uStack_a0 = 0xbd4ccccd;
          uStack_9c = 0xbd4ccccd;
          auVar19 = ZEXT1664(CONCAT412(fVar3,CONCAT48(fVar3,CONCAT44(fVar3,fVar3))));
          FUN_14156a660(param_1,auStack_b8);
          auStack_158 = auVar19._0_16_;
          cVar4 = FUN_14151f7c0(uVar14,auStack_b8,0xffffffff,&uStack_a8,auStack_158);
          if (cVar4 == '\0') {
            return;
          }
        }
        cVar4 = FUN_145ef67f0(uVar14,*(undefined8 *)(param_1 + 8));
        if (cVar4 != '\0') {
          return;
        }
      }
      lVar5 = FUN_140d6a590(0x14ab4e810);
      if (lVar5 == 0) {
        return;
      }
      FUN_141839300(lVar5);
      FUN_141a65b20(lVar5,uVar14,param_1);
      plVar6 = (longlong *)0x14ab4e828;
      puVar10 = (uint *)0x14ab4e840;
      plVar13 = (longlong *)0x14ab4e820;
      goto code_r0x000143a0cb32;
    }
  }
  uVar9 = *(uint *)(param_1 + 0x7c);
  if ((uVar9 & 2) == 0) {
    fVar3 = *(float *)(param_1 + 0x4c) * 0.5;
    uStack_d8 = 0xbd4ccccd;
    uStack_d4 = 0xbd4ccccd;
    uStack_d0 = 0xbd4ccccd;
    uStack_cc = 0xbd4ccccd;
    auStack_c8._4_4_ = fVar3;
    auStack_c8._0_4_ = fVar3;
    auStack_c8._8_4_ = fVar3;
    auStack_c8._12_4_ = fVar3;
    FUN_14156a660(param_1,auStack_e8);
    cVar4 = FUN_143a0d0e0(auStack_e8,&uStack_d8,auStack_c8,0);
    if (cVar4 == '\0') {
      uVar9 = *(uint *)(param_1 + 0x7c);
      if ((uVar9 & 2) == 0) {
        return;
      }
      goto code_r0x000143a0caee;
    }
    lVar5 = FUN_140d6a590(0x14ab4e890);
    if (lVar5 == 0) {
      return;
    }
    FUN_141401310(lVar5);
    FUN_1415615c0(lVar5,param_1);
    FUN_1458e4c30(param_1);
  }
  else {
code_r0x000143a0caee:
    if ((uVar9 & 1) != 0) {
      auStack_108._8_4_ = 0xbd4ccccd;
      auStack_108._0_8_ = 0xbd4ccccdbd4ccccd;
      auStack_108._12_4_ = 0xbd4ccccd;
      auVar19 = ZEXT1664(auStack_108);
      uStack_f8 = 0xbf800000;
      uStack_f4 = 0xbf800000;
      uStack_f0 = 0xbf800000;
      uStack_ec = 0xbf800000;
      cVar4 = FUN_143a0d200(param_1);
      if (cVar4 != '\0') {
        return;
      }
      fVar3 = *(float *)(param_1 + 0x4c) * 0.5;
      auStack_128 = auVar19._0_16_;
      auStack_118._4_4_ = fVar3;
      auStack_118._0_4_ = fVar3;
      auStack_118._8_4_ = fVar3;
      auStack_118._12_4_ = fVar3;
      FUN_14156a660(param_1,auStack_138);
      cVar4 = FUN_143a0d0e0(auStack_138,auStack_128,auStack_118,0);
      if (cVar4 == '\0') {
        return;
      }
    }
    lVar5 = FUN_140d6a590(0x14ab4e890);
    if (lVar5 == 0) {
      return;
    }
    FUN_141401310(lVar5);
    FUN_1415615c0(lVar5,param_1);
  }
  plVar6 = (longlong *)0x14ab4e8a8;
  puVar10 = (uint *)0x14ab4e8c0;
  plVar13 = (longlong *)0x14ab4e8a0;
code_r0x000143a0cb32:
  uVar12 = (int)((ulonglong)(lVar5 - *plVar13) >> 5) * 0x38e38e39;
  uVar9 = 0xffffffff;
  if (uVar12 < *puVar10) {
    uVar9 = uVar12;
  }
  LOCK();
  puVar10 = (uint *)(*plVar6 + (ulonglong)(uVar9 >> 5) * 4);
  *puVar10 = *puVar10 | 1 << (uVar9 & 0x1f);
  UNLOCK();
  return;
}

