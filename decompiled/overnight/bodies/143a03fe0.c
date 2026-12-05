/* 143a03fe0 | Ghidra decompilation */

void FUN_143a03fe0(longlong *param_1)

{
  ulonglong *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char unaff_BL;
  int iVar15;
  undefined8 uStack_50;
  char cStack_48;
  undefined7 uStack_47;
  
  lVar4 = *param_1;
  uVar10 = param_1[2];
  lVar5 = param_1[1];
  if (lVar5 == 0) {
    return;
  }
  if (param_1[3] == 0) {
    uVar3 = *(undefined4 *)(lVar5 + 0x90);
    uVar8 = FUN_144de7c70(uVar3);
    if (uVar8 == 0) {
      if (*(int *)(lVar5 + 0xc4) != 6) {
        return;
      }
      lVar9 = FUN_140d6a590(lVar4 + 0xc0);
      if (lVar9 == 0) {
        return;
      }
      FUN_141401310(lVar9);
      FUN_1458f9950(lVar9,lVar5);
      uVar6 = (int)((ulonglong)(lVar9 - *(longlong *)(lVar4 + 0xd0)) >> 5) * 0x38e38e39;
      uVar12 = 0xffffffff;
      if (uVar6 < *(uint *)(lVar4 + 0xf0)) {
        uVar12 = uVar6;
      }
      LOCK();
      puVar2 = (uint *)(*(longlong *)(lVar4 + 0xd8) + (ulonglong)(uVar12 >> 5) * 4);
      *puVar2 = *puVar2 | 1 << (uVar12 & 0x1f);
      UNLOCK();
      return;
    }
    iVar7 = FUN_1410cee70(uVar3,*(undefined4 *)(lVar5 + 0x114));
    lVar9 = lVar4 + 0x100;
    iVar15 = -1;
    if (*(char *)(uVar8 + 0x30) == '\f') {
      iVar15 = iVar7;
    }
    FUN_141a9b770(&uStack_50,lVar9,1);
    uVar11 = *(ulonglong *)(lVar4 + 0x128);
    if (uVar11 == 0) {
code_r0x000143a03ce9:
      uVar11 = 0;
    }
    else {
      uVar13 = 0;
      do {
        if ((*(ulonglong *)(uVar11 + 0x20) < uVar8) ||
           ((*(ulonglong *)(uVar11 + 0x20) <= uVar8 && (*(int *)(uVar11 + 0x28) < iVar15)))) {
          uVar11 = *(ulonglong *)(uVar11 + 8) & 0xfffffffffffffffe;
        }
        else {
          uVar13 = uVar11;
          uVar11 = *(ulonglong *)(uVar11 + 0x10);
        }
      } while (uVar11 != 0);
      if ((uVar13 == 0) || (uVar8 < *(ulonglong *)(uVar13 + 0x20))) goto code_r0x000143a03ce9;
      uVar11 = 0;
      if (*(int *)(uVar13 + 0x28) <= iVar15) {
        uVar11 = uVar13;
      }
      if (*(ulonglong *)(uVar13 + 0x20) < uVar8) {
        uVar11 = uVar13;
      }
    }
    if (cStack_48 == '\x01') {
      FUN_1402c59f0(uStack_50);
    }
    if (uVar11 != 0) {
code_r0x000143a03d06:
      FUN_141b5e300(uVar11,lVar5);
      if (uVar10 == 0) {
        if (*(char *)(uVar8 + 0x30) != '\f') {
          return;
        }
        if (*(int *)(lVar5 + 0x114) < 0) {
          return;
        }
      }
      else if ((*(char *)(uVar8 + 0x30) != '\f') || (*(int *)(lVar5 + 0x114) < 0)) {
        uVar8 = uVar10;
      }
      FUN_143a04000(lVar4,uVar8,uVar11);
      return;
    }
    puVar1 = (ulonglong *)(lVar4 + 0x128);
    FUN_1400fd6e0(lVar9);
    uVar13 = *puVar1;
    if (uVar13 != 0) {
      uVar11 = 0;
      do {
        if ((*(ulonglong *)(uVar13 + 0x20) < uVar8) ||
           ((*(ulonglong *)(uVar13 + 0x20) <= uVar8 && (*(int *)(uVar13 + 0x28) < iVar15)))) {
          uVar14 = *(ulonglong *)(uVar13 + 8) & 0xfffffffffffffffe;
        }
        else {
          uVar14 = *(ulonglong *)(uVar13 + 0x10);
          uVar11 = uVar13;
        }
        uVar13 = uVar14;
      } while (uVar13 != 0);
      if (((uVar11 != 0) && (*(ulonglong *)(uVar11 + 0x20) <= uVar8)) &&
         ((*(ulonglong *)(uVar11 + 0x20) < uVar8 || (*(int *)(uVar11 + 0x28) <= iVar15)))) {
        FUN_140522430(lVar9);
        goto code_r0x000143a03d06;
      }
    }
    uVar11 = FUN_140d6a590(lVar4);
    if (uVar11 == 0) goto code_r0x000143a03f59;
    FUN_143a01870(uVar11);
    FUN_145866ff0(uVar11,uVar8,lVar5);
    FUN_1400fd6e0(lVar9);
    uVar13 = *puVar1;
    if (uVar13 == 0) {
      *puVar1 = uVar11;
code_r0x000143a03e72:
      *(byte *)(uVar11 + 8) = *(byte *)(uVar11 + 8) | 1;
      FUN_141b91200(puVar1,uVar11);
      *(ulonglong *)(uVar11 + 0x20) = uVar8;
      *(int *)(uVar11 + 0x28) = iVar15;
      *(longlong *)(lVar4 + 0x130) = *(longlong *)(lVar4 + 0x130) + 1;
    }
    else {
      do {
        if (uVar8 < *(ulonglong *)(uVar13 + 0x20)) {
code_r0x000143a03e25:
          uVar14 = *(ulonglong *)(uVar13 + 0x10);
          if (*(ulonglong *)(uVar13 + 0x10) == 0) {
            *(ulonglong *)(uVar13 + 0x10) = uVar11;
            goto code_r0x000143a03e6d;
          }
        }
        else {
          if (uVar8 <= *(ulonglong *)(uVar13 + 0x20)) {
            if (iVar15 < *(int *)(uVar13 + 0x28)) goto code_r0x000143a03e25;
            if (iVar15 <= *(int *)(uVar13 + 0x28)) break;
          }
          uVar14 = *(ulonglong *)(uVar13 + 8) & 0xfffffffffffffffe;
          if (uVar14 == 0) {
            *(ulonglong *)(uVar13 + 8) = *(ulonglong *)(uVar13 + 8) | uVar11;
code_r0x000143a03e6d:
            *(ulonglong *)(uVar11 + 0x18) = uVar13;
            goto code_r0x000143a03e72;
          }
        }
        uVar13 = uVar14;
      } while (uVar13 != 0);
    }
    FUN_1404fa330(lVar9,1);
    if (uVar10 == 0) {
      if ((*(char *)(uVar8 + 0x30) == '\f') && (-1 < *(int *)(lVar5 + 0x114)))
      goto code_r0x000143a03f19;
    }
    else {
      if ((*(char *)(uVar8 + 0x30) != '\f') || (*(int *)(lVar5 + 0x114) < 0)) {
        uVar8 = uVar10;
      }
code_r0x000143a03f19:
      FUN_143a04000(lVar4,uVar8,uVar11);
    }
    uVar6 = (int)(uVar11 - *(longlong *)(lVar4 + 0x10) >> 4) * 0x677d46cf;
    uVar12 = 0xffffffff;
    if (uVar6 < *(uint *)(lVar4 + 0x30)) {
      uVar12 = uVar6;
    }
    LOCK();
    puVar2 = (uint *)(*(longlong *)(lVar4 + 0x18) + (ulonglong)(uVar12 >> 5) * 4);
    *puVar2 = *puVar2 | 1 << (uVar12 & 0x1f);
    UNLOCK();
code_r0x000143a03f59:
    FUN_140522430(lVar9);
    return;
  }
  lVar9 = FUN_143a04250(lVar4,param_1[3]);
  if (lVar9 == 0) {
    return;
  }
  lVar9 = FUN_1418390c0(lVar9,0,lVar5);
  if (lVar9 == 0) {
    return;
  }
  uVar10 = FUN_144de7c70(*(undefined4 *)(lVar5 + 0x90));
  if (uVar10 == 0) {
    return;
  }
  lVar5 = lVar4 + 0x100;
  FUN_141a9b770(&cStack_48,lVar5,1);
  uVar8 = *(ulonglong *)(lVar4 + 0x128);
  if (uVar8 == 0) {
code_r0x0001416d11db:
    uVar8 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if ((*(ulonglong *)(uVar8 + 0x20) < uVar10) ||
         ((*(ulonglong *)(uVar8 + 0x20) <= uVar10 && (*(int *)(uVar8 + 0x28) < -1)))) {
        uVar8 = *(ulonglong *)(uVar8 + 8) & 0xfffffffffffffffe;
      }
      else {
        uVar11 = uVar8;
        uVar8 = *(ulonglong *)(uVar8 + 0x10);
      }
    } while (uVar8 != 0);
    if ((uVar11 == 0) || (uVar10 < *(ulonglong *)(uVar11 + 0x20))) goto code_r0x0001416d11db;
    uVar8 = 0;
    if (*(int *)(uVar11 + 0x28) < 0) {
      uVar8 = uVar11;
    }
    if (*(ulonglong *)(uVar11 + 0x20) < uVar10) {
      uVar8 = uVar11;
    }
  }
  if (unaff_BL == '\x01') {
    FUN_1402c59f0(CONCAT71(uStack_47,cStack_48));
  }
  if (uVar8 != 0) goto code_r0x0001416d130a;
  puVar1 = (ulonglong *)(lVar4 + 0x128);
  FUN_1400fd6e0(lVar5);
  uVar11 = *puVar1;
  if (uVar11 == 0) {
code_r0x0001416d1214:
    uVar8 = FUN_140d6a590(lVar4);
    if (uVar8 == 0) {
      FUN_140522430(lVar5);
      return;
    }
    FUN_143a01870(uVar8);
    JumpTo_141a5a3e0_141a5a3d0(uVar8,uVar10,0xffffffff);
    FUN_1400fd6e0(lVar5);
    uVar11 = *puVar1;
    if (uVar11 == 0) {
      *puVar1 = uVar8;
code_r0x0001416d12a0:
      *(byte *)(uVar8 + 8) = *(byte *)(uVar8 + 8) | 1;
      FUN_141b91200(puVar1,uVar8);
      *(ulonglong *)(uVar8 + 0x20) = uVar10;
      *(undefined4 *)(uVar8 + 0x28) = 0xffffffff;
      *(longlong *)(lVar4 + 0x130) = *(longlong *)(lVar4 + 0x130) + 1;
    }
    else {
      do {
        if (uVar10 < *(ulonglong *)(uVar11 + 0x20)) {
code_r0x0001416d127b:
          uVar13 = *(ulonglong *)(uVar11 + 0x10);
          if (*(ulonglong *)(uVar11 + 0x10) == 0) {
            *(ulonglong *)(uVar11 + 0x10) = uVar8;
            goto code_r0x0001416d129b;
          }
        }
        else {
          if (uVar10 <= *(ulonglong *)(uVar11 + 0x20)) {
            if (-1 < *(int *)(uVar11 + 0x28)) goto code_r0x0001416d127b;
            if (*(int *)(uVar11 + 0x28) == -1) break;
          }
          uVar13 = *(ulonglong *)(uVar11 + 8) & 0xfffffffffffffffe;
          if (uVar13 == 0) {
            *(ulonglong *)(uVar11 + 8) = *(ulonglong *)(uVar11 + 8) | uVar8;
code_r0x0001416d129b:
            *(ulonglong *)(uVar8 + 0x18) = uVar11;
            goto code_r0x0001416d12a0;
          }
        }
        uVar11 = uVar13;
      } while (uVar11 != 0);
    }
    FUN_1404fa330(lVar5,1);
    uVar6 = (int)(uVar8 - *(longlong *)(lVar4 + 0x10) >> 4) * 0x677d46cf;
    uVar12 = 0xffffffff;
    if (uVar6 < *(uint *)(lVar4 + 0x30)) {
      uVar12 = uVar6;
    }
    LOCK();
    puVar2 = (uint *)(*(longlong *)(lVar4 + 0x18) + (ulonglong)(uVar12 >> 5) * 4);
    *puVar2 = *puVar2 | 1 << (uVar12 & 0x1f);
    UNLOCK();
  }
  else {
    uVar8 = 0;
    do {
      if ((*(ulonglong *)(uVar11 + 0x20) < uVar10) ||
         ((*(ulonglong *)(uVar11 + 0x20) <= uVar10 && (*(int *)(uVar11 + 0x28) < -1)))) {
        uVar13 = *(ulonglong *)(uVar11 + 8) & 0xfffffffffffffffe;
      }
      else {
        uVar13 = *(ulonglong *)(uVar11 + 0x10);
        uVar8 = uVar11;
      }
      uVar11 = uVar13;
    } while (uVar11 != 0);
    if (((uVar8 == 0) || (uVar10 < *(ulonglong *)(uVar8 + 0x20))) ||
       ((uVar10 <= *(ulonglong *)(uVar8 + 0x20) && (-1 < *(int *)(uVar8 + 0x28)))))
    goto code_r0x0001416d1214;
  }
  FUN_140522430(lVar5);
code_r0x0001416d130a:
  FUN_141838c50(uVar8,lVar9,0);
  return;
}

