/* 1403fb7f0 | Ghidra decompilation */

void FUN_1403fb7f0(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if (param_5 == 0) {
    return;
  }
  iVar11 = 4;
  if (param_2 < 4) {
    iVar11 = param_2;
  }
  lVar8 = FUN_144da10f0(*(undefined4 *)(param_4 + 0x9c));
  lVar8 = FUN_144f3ea40(*(undefined8 *)(lVar8 + 0x650),0xcf);
  if ((lVar8 == 0) || ((*(byte *)(lVar8 + 0xc0) & 1) == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_14525f2c0(lVar8,param_4);
  }
  uVar7 = *(uint *)(param_5 + 0x28);
  uVar10 = (ulonglong)uVar7 & 0x1ffff;
  if ((uVar10 == 0x1ffff) ||
     (plVar4 = *(longlong **)((ulonglong)(uVar7 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar4 == (longlong *)0x0)) {
    lVar15 = 0;
  }
  else {
    lVar15 = 0;
    uVar2 = *(uint *)(plVar4[5] + uVar10 * 4);
    if ((((uVar2 >> 0x11 & 0x3ff) == uVar7 >> 0x16) &&
        ((uVar2 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6))) && (lVar5 = *plVar4, lVar5 != 0)
       ) {
      uVar10 = (ulonglong)(uint)((int)uVar10 * (int)plVar4[1]);
      puVar1 = (undefined8 *)(lVar5 + 0x70 + uVar10);
      uStack_78 = *puVar1;
      uStack_70 = puVar1[1];
      lVar15 = lVar5 + uVar10;
      FUN_144dc3790(&uStack_78,&uStack_58);
      uStack_88 = uStack_58;
      uStack_80 = uStack_50;
      FUN_1411eeab0(&uStack_88,param_1,param_3,iVar11,uVar9);
    }
  }
  lVar5 = lRam000000014ab56e38;
  if ((lRam000000014ab56e38 != 0) && (lRam000000014ab56e38 != lVar15)) {
    cVar6 = FUN_1411f0810(param_4,lRam000000014ab56e38);
    if (cVar6 != '\0') {
      uStack_98 = *(undefined8 *)(lVar5 + 0x70);
      uStack_90 = *(undefined8 *)(lVar5 + 0x78);
      FUN_144dc3790(&uStack_98,&uStack_68);
      uStack_a8 = uStack_68;
      uStack_a0 = uStack_60;
      FUN_1411eeb60(&uStack_a8,param_1,param_3,iVar11);
    }
  }
  if (lVar8 != 0) {
    uVar7 = *(uint *)(lVar8 + 0x39c);
    if (uVar7 != 0) {
      lVar14 = 0x60;
      uVar10 = 0;
      do {
        uVar2 = *(uint *)(*(longlong *)(lVar8 + 0x3a0) + -0x28 + lVar14);
        uVar13 = (ulonglong)uVar2 & 0x1ffff;
        if ((uVar13 == 0x1ffff) ||
           (plVar4 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
           plVar4 == (longlong *)0x0)) {
          lVar12 = 0;
        }
        else {
          uVar3 = *(uint *)(plVar4[5] + uVar13 * 4);
          lVar12 = (ulonglong)(uint)((int)plVar4[1] * (int)uVar13) + *plVar4;
          if (uVar2 >> 0x16 != (uVar3 >> 0x11 & 0x3ff) ||
              (uVar3 & *(uint *)(plVar4 + 6)) != *(uint *)(plVar4 + 6)) {
            lVar12 = 0;
          }
        }
        if ((((lVar12 != lVar15) && (lVar12 != param_4)) && (lVar12 != 0)) && (lVar12 != lVar5)) {
          puVar1 = (undefined8 *)(*(longlong *)(lVar8 + 0x3a0) + lVar14);
          uStack_b8 = *puVar1;
          uStack_b0 = puVar1[1];
          FUN_1411eeb60(&uStack_b8,param_1,param_3,iVar11);
          uVar7 = *(uint *)(lVar8 + 0x39c);
        }
        uVar10 = uVar10 + 1;
        lVar14 = lVar14 + 0x90;
      } while (uVar10 < uVar7);
    }
  }
  return;
}

