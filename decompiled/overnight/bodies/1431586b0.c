/* 1431586b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431586b0(void)

{
  int iVar1;
  longlong *plVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  bool bVar14;
  bool bVar15;
  undefined1 auStack_c0 [128];
  
  puVar3 = _DAT_1492d7bb8;
  if (_DAT_1492d7bb8[5] == 0 && _DAT_1492d7bb8[1] == 0) {
    return;
  }
  FUN_1400fd6e0();
  lVar13 = *(longlong *)(puVar3 + 6);
  uVar10 = puVar3[4] * 0x10;
  if (uVar10 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                  (ulonglong)(uVar11 >> 4) * 0x110 + lVar13)))
      goto code_r0x000143c4402a;
      uVar11 = uVar11 + 1;
    } while (uVar10 != uVar11);
    uVar11 = uVar10;
  }
code_r0x000143c4402a:
  lVar7 = (ulonglong)(uVar11 >> 4) * 0x110;
  uVar8 = (ulonglong)((uVar11 & 0xf) << 4);
  if (lVar7 + uVar8 != (ulonglong)(puVar3[4] & 0xfffffff) * 0x110) {
    lVar7 = lVar7 + 0x10 + uVar8 + lVar13;
    do {
      plVar12 = *(longlong **)(lVar7 + 8);
      if (plVar12 != (longlong *)0x0) {
        uVar6 = (**(code **)(*plVar12 + 0x30))(plVar12);
        FUN_14524c040(uVar6);
        FUN_143c43f20(plVar12);
        FUN_1452ec1a0(uVar6);
        uVar6 = (**(code **)(*plVar12 + 0x30))(plVar12);
        FUN_14524c040(uVar6);
        iVar1 = *(int *)((longlong)plVar12 + 0xc);
        FUN_1452ec1a0(uVar6);
        if (iVar1 < 1) {
          uVar6 = (**(code **)(*plVar12 + 0x30))(plVar12);
          FUN_14524c040(uVar6);
          (**(code **)(*plVar12 + 0x28))(plVar12);
          FUN_1452ec1a0(uVar6);
          (**(code **)*plVar12)(plVar12,1);
          if (uVar11 != uVar10) {
            do {
              if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                          (ulonglong)(uVar11 >> 4) * 0x110 + lVar13)))
              goto code_r0x000143c441cf;
              uVar11 = uVar11 + 1;
            } while (uVar10 != uVar11);
            uVar11 = uVar10;
          }
code_r0x000143c441cf:
          FUN_143c44420(puVar3 + 4,uVar11);
          lVar13 = *(longlong *)(puVar3 + 6);
          uVar10 = puVar3[4] * 0x10;
          if (uVar11 != uVar10) {
            do {
              if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                          (ulonglong)(uVar11 >> 4) * 0x110 + lVar13)))
              goto code_r0x000143c44106;
              uVar11 = uVar11 + 1;
            } while (uVar10 != uVar11);
            goto code_r0x000143c44173;
          }
        }
        else if (uVar11 != uVar10) {
          do {
            while( true ) {
              uVar11 = uVar11 + 1;
              if (uVar10 <= uVar11) break;
              if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                          (ulonglong)(uVar11 >> 4) * 0x110 + lVar13)))
              goto code_r0x000143c44106;
            }
          } while (uVar11 != uVar10);
code_r0x000143c44173:
          uVar11 = uVar10;
          goto code_r0x000143c44106;
        }
        uVar10 = uVar11;
        uVar11 = uVar10;
      }
code_r0x000143c44106:
      uVar8 = (ulonglong)((uVar11 & 0xf) << 4);
      lVar9 = (ulonglong)(uVar11 >> 4) * 0x110 + lVar13;
      lVar7 = uVar8 + 0x10 + lVar9;
    } while (lVar9 + uVar8 != (ulonglong)(puVar3[4] & 0xfffffff) * 0x110 + *(longlong *)(puVar3 + 6)
            );
  }
  lVar13 = *(longlong *)(puVar3 + 2);
  uVar10 = *puVar3 * 0x10;
  if (uVar10 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                  (ulonglong)(uVar11 >> 4) * 400 + lVar13)))
      goto code_r0x000143c4421b;
      uVar11 = uVar11 + 1;
    } while (uVar10 != uVar11);
    uVar11 = uVar10;
  }
code_r0x000143c4421b:
  lVar7 = (ulonglong)(uVar11 >> 4) * 400;
  uVar8 = (ulonglong)((uVar11 & 0xf) * 0x18);
  if (lVar7 + uVar8 != (ulonglong)(*puVar3 & 0xfffffff) * 400) {
    lVar7 = lVar7 + 0x10 + uVar8 + lVar13;
    do {
      if (*(int *)(lVar7 + 0xc) == 0) {
code_r0x000143c4436a:
        if (uVar11 != uVar10) {
          do {
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                        (ulonglong)(uVar11 >> 4) * 400 + lVar13)))
            goto code_r0x000143c44391;
            uVar11 = uVar11 + 1;
          } while (uVar10 != uVar11);
          uVar11 = uVar10;
        }
code_r0x000143c44391:
        FUN_143c445f0(puVar3);
        lVar13 = *(longlong *)(puVar3 + 2);
        uVar10 = *puVar3 * 0x10;
        if (uVar11 != uVar10) {
          do {
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                        (ulonglong)(uVar11 >> 4) * 400 + lVar13)))
            goto code_r0x000143c443af;
            uVar11 = uVar11 + 1;
          } while (uVar10 != uVar11);
          goto code_r0x000143c44419;
        }
code_r0x000143c443ad:
        uVar10 = uVar11;
        uVar11 = uVar10;
      }
      else {
        plVar12 = *(longlong **)(lVar7 + 0x10);
        do {
          plVar2 = (longlong *)*plVar12;
          uVar6 = (**(code **)(*plVar2 + 0x30))(plVar2);
          FUN_14524c040(uVar6);
          FUN_143c43f20(plVar2);
          FUN_1452ec1a0(uVar6);
          uVar6 = (**(code **)(*plVar2 + 0x30))(plVar2);
          FUN_14524c040(uVar6);
          iVar1 = *(int *)((longlong)plVar2 + 0xc);
          FUN_1452ec1a0(uVar6);
          if (iVar1 < 1) {
            uVar6 = (**(code **)(*plVar2 + 0x30))(plVar2);
            FUN_14524c040(uVar6);
            (**(code **)(*plVar2 + 0x28))(plVar2);
            FUN_1452ec1a0(uVar6);
            (**(code **)*plVar2)(plVar2,1);
            Import_memmove_145f40570
                      (plVar12,plVar12 + 1,
                       ((ulonglong)*(uint *)(lVar7 + 0xc) * 8 + *(longlong *)(lVar7 + 0x10)) -
                       (longlong)(plVar12 + 1));
            uVar5 = *(int *)(lVar7 + 0xc) - 1;
            *(uint *)(lVar7 + 0xc) = uVar5;
          }
          else {
            uVar5 = *(uint *)(lVar7 + 0xc);
            plVar12 = plVar12 + 1;
          }
        } while (plVar12 != (longlong *)((ulonglong)uVar5 * 8 + *(longlong *)(lVar7 + 0x10)));
        if (uVar5 == 0) goto code_r0x000143c4436a;
        if (uVar11 == uVar10) goto code_r0x000143c443ad;
        do {
          while( true ) {
            uVar11 = uVar11 + 1;
            if (uVar10 <= uVar11) break;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                        (ulonglong)(uVar11 >> 4) * 400 + lVar13)))
            goto code_r0x000143c443af;
          }
        } while (uVar11 != uVar10);
code_r0x000143c44419:
        uVar11 = uVar10;
      }
code_r0x000143c443af:
      lVar9 = (ulonglong)(uVar11 >> 4) * 400 + lVar13;
      lVar7 = lVar9 + 0x10 + (ulonglong)(uVar11 & 0xf) * 0x18;
    } while (lVar9 + (ulonglong)(uVar11 & 0xf) * 0x18 !=
             (ulonglong)(*puVar3 & 0xfffffff) * 400 + *(longlong *)(puVar3 + 2));
  }
  cRam00000001492d7bb0 = cRam00000001492d7bb0 + -1;
  if (cRam00000001492d7bb0 == '\0') {
    uRam00000001492d7ba8 = 0xffffffffffffffff;
    uVar10 = uRam00000001492d7b90;
    do {
      LOCK();
      bVar14 = uVar10 == uRam00000001492d7b90;
      if (bVar14) {
        uRam00000001492d7b90 = uVar10 & 0xfeffffff;
      }
      else {
        uVar10 = uRam00000001492d7b90;
      }
      UNLOCK();
    } while (!bVar14);
    if ((uVar10 & 0xff0000) == 0) {
      if ((uVar10 & 0xff00) != 0) {
        uVar10 = uRam00000001492d7b90;
        do {
          LOCK();
          bVar14 = uVar10 == uRam00000001492d7b90;
          if (bVar14) {
            uRam00000001492d7b90 = uVar10 & 0xffff00ff;
          }
          else {
            uVar10 = uRam00000001492d7b90;
          }
          UNLOCK();
        } while (!bVar14);
        uVar10 = uVar10 >> 8 & 0xff;
        if (uVar10 != 0) {
          lVar13 = lRam00000001492d7b98;
          while( true ) {
            while (lVar13 < 0) {
              cVar4 = FUN_1400062d0(0x1492d7b98,uVar10,auStack_c0 + 0x88);
              if (cVar4 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar13 == lRam00000001492d7b98) {
              lVar7 = lVar13;
              lRam00000001492d7b98 = lVar13 + ((ulonglong)uVar10 << 0x20);
            }
            else {
              lVar7 = lRam00000001492d7b98;
            }
            UNLOCK();
            if (lVar13 == lVar7) break;
            lVar13 = lVar7;
          }
        }
      }
    }
    else {
      uVar10 = uVar10 & 0xfeffffff;
      do {
        if ((uVar10 & 0xff0000) == 0) {
          return;
        }
        LOCK();
        bVar14 = uVar10 == uRam00000001492d7b90;
        if (bVar14) {
          uVar11 = uVar10;
          uRam00000001492d7b90 = uVar10 - 0x10000;
        }
        else {
          uVar11 = uRam00000001492d7b90;
        }
        UNLOCK();
        lVar13 = lRam00000001492d7ba0;
        if (bVar14) {
          do {
            while (-1 < lVar13) {
              LOCK();
              if (lVar13 == lRam00000001492d7ba0) {
                lVar7 = lVar13;
                lRam00000001492d7ba0 = lVar13 + 0x100000000;
              }
              else {
                lVar7 = lRam00000001492d7ba0;
              }
              UNLOCK();
              bVar15 = lVar13 == lVar7;
              lVar13 = lVar7;
              if (bVar15) goto code_r0x0001405224e4;
            }
            cVar4 = FUN_1400062d0(0x1492d7ba0,1,auStack_c0 + 0x88);
          } while (cVar4 == '\0');
        }
        else {
          uVar10 = uVar11;
        }
code_r0x0001405224e4:
      } while (!bVar14);
    }
  }
  return;
}

