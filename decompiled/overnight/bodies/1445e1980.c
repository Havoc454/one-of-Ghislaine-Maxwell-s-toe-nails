/* 1445e1980 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1445e1980(void)

{
  longlong *plVar1;
  ulonglong uVar2;
  int *piVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  plVar1 = plRam0000000149e312a0;
  if ((_DAT_149e31288 & 0x1e) < 10) {
    return;
  }
  piVar3 = auRam0000000149e31290._0_8_;
  if ((_DAT_149e31288 >> 9 & 1) != 0) {
    *auRam0000000149e31290._0_8_ = *auRam0000000149e31290._0_8_ + -1;
    if (*piVar3 == 0) {
      (**(code **)(*_DAT_14abcc310 + 0x60))(_DAT_14abcc310);
    }
    plRam0000000149e312a0 = (longlong *)0x0;
    auRam0000000149e31290 = ZEXT816(0);
    _DAT_149e31288 = _DAT_149e31288 & 0xfffffde0;
    return;
  }
  uVar4 = _DAT_149e31288 & 0x1f;
  plVar8 = auRam0000000149e31290._8_8_;
  if (uVar4 == 0xc) {
    if (((ulonglong)auRam0000000149e31290._8_8_ & 1) != 0) {
      auRam0000000149e31290._8_8_ = (longlong *)((longlong)auRam0000000149e31290._8_8_ + -1);
      return;
    }
    if (auRam0000000149e31290._8_8_ == (longlong *)0x0) {
      return;
    }
    if ((*(uint *)(auRam0000000149e31290._8_8_ + 1) & 0x3fffff) == 0) {
      return;
    }
    uVar4 = *(uint *)(auRam0000000149e31290._8_8_ + 1) - 1;
    *(uint *)(auRam0000000149e31290._8_8_ + 1) = uVar4;
    uVar7 = plVar8[4] & 0xfffffffffffffffc;
    if ((uVar4 & 0x3fffff) == 0) {
      if ((uVar4 >> 0x18 & 1) != 0) {
        uVar4 = uVar4 | 0x800000;
        goto code_r0x000145282b5b;
      }
      *(uint *)(plVar8 + 1) = uVar4 & 0x8ec00000;
      if ((int)uVar4 < 0) {
        FUN_140d05660();
      }
      lVar5 = *plVar8;
      goto code_r0x000145282c15;
    }
code_r0x000145282b33:
    if ((uVar4 & 0x70000000) == 0x30000000) {
      return;
    }
    if ((uVar4 & 0x81000000) == 0) {
FUN_14044e720:
      if ((*(byte *)(uVar7 + 0x94) >> 3 & 1) == 0) {
        JumpTo_14044e780_14044e770(uVar7 + 0x10 + (ulonglong)((*(uint *)(plVar8 + 4) & 3) << 4));
        *(uint *)(plVar8 + 1) = *(uint *)(plVar8 + 1) & 0x8fffffff | 0x30000000;
      }
      return;
    }
    uVar4 = uVar4 & 0x8fffffff | 0x30000000;
code_r0x000145282b5b:
    *(uint *)(plVar8 + 1) = uVar4;
    return;
  }
  if (uVar4 != 10) {
    if (uVar4 - 0xd < 2) {
      if (((ulonglong)plRam0000000149e312a0 & 1) != 0) {
        plRam0000000149e312a0 = (longlong *)((longlong)plRam0000000149e312a0 + -1);
        return;
      }
      if (plRam0000000149e312a0 == (longlong *)0x0) {
        return;
      }
      if ((*(uint *)(plRam0000000149e312a0 + 1) & 0x3fffff) == 0) {
        return;
      }
      uVar4 = *(uint *)(plRam0000000149e312a0 + 1) - 1;
      *(uint *)(plRam0000000149e312a0 + 1) = uVar4;
      uVar7 = plVar1[4] & 0xfffffffffffffffc;
      plVar8 = plVar1;
      if ((uVar4 & 0x3fffff) != 0) goto code_r0x000145282b33;
    }
    else {
      if (uVar4 != 0xb) {
        return;
      }
      if (((ulonglong)auRam0000000149e31290._8_8_ & 1) != 0) {
        auRam0000000149e31290._8_8_ = (longlong *)((longlong)auRam0000000149e31290._8_8_ + -1);
        return;
      }
      if (auRam0000000149e31290._8_8_ == (longlong *)0x0) {
        return;
      }
      if ((*(uint *)(auRam0000000149e31290._8_8_ + 1) & 0x3fffff) == 0) {
        return;
      }
      uVar4 = *(uint *)(auRam0000000149e31290._8_8_ + 1) - 1;
      *(uint *)(auRam0000000149e31290._8_8_ + 1) = uVar4;
      uVar7 = plVar8[4] & 0xfffffffffffffffc;
      if ((uVar4 & 0x3fffff) != 0) {
        if ((uVar4 & 0x70000000) == 0x30000000) {
          return;
        }
        if ((uVar4 & 0x81000000) == 0) goto FUN_14044e720;
        uVar4 = uVar4 & 0x8fffffff | 0x30000000;
        goto code_r0x000145282cac;
      }
    }
    if ((uVar4 >> 0x18 & 1) != 0) {
      uVar4 = uVar4 | 0x800000;
code_r0x000145282cac:
      *(uint *)(plVar8 + 1) = uVar4;
      return;
    }
    *(uint *)(plVar8 + 1) = uVar4 & 0x8ec00000;
    if ((int)uVar4 < 0) {
      FUN_140d05660(uVar7,plVar8);
    }
    lVar5 = *plVar8;
code_r0x000145282c15:
                    /* WARNING: Could not recover jumptable at 0x000145282c23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar5 + 0x10))(plVar8,1);
    return;
  }
  plVar1 = auRam0000000149e31290._8_8_ + 3;
  *(int *)plVar1 = (int)*plVar1 + -1;
  if ((int)*plVar1 != 0) {
    return;
  }
  plVar1 = (longlong *)plVar8[2];
  if (plVar1 != (longlong *)0x0 && plVar1 != plVar8) {
    plVar1 = plVar1 + 3;
    *(int *)plVar1 = (int)*plVar1 + -1;
    if ((int)*plVar1 == 0) {
      FUN_140d0a190();
    }
  }
  lVar5 = plVar8[1];
  plVar1 = *(longlong **)(lVar5 + 0x18);
  if (plVar1 == (longlong *)0x0) goto code_r0x000140d0a20a;
  uVar11 = (uint)plVar1[1];
  uVar4 = *(uint *)((longlong)plVar8 + 0x1c) & uVar11;
  uVar10 = (ulonglong)uVar4;
  uVar7 = plVar1[uVar10 * 2 + 2];
  if (uVar7 == 0xfffffffffffffffe) goto code_r0x000140d0a20a;
  puVar6 = (ulonglong *)(plVar1 + uVar10 * 2 + 2);
  if ((*(uint *)((longlong)puVar6[1] + 0x1c) & uVar11) != uVar4) goto code_r0x000140d0a20a;
  if ((longlong *)puVar6[1] == plVar8) {
code_r0x000140d0a1fa:
    if (uVar7 != 0xffffffffffffffff) {
      *puVar6 = 0xfffffffffffffffe;
      *puVar6 = plVar1[uVar7 * 2 + 2];
      puVar6[1] = plVar1[uVar7 * 2 + 3];
      puVar6 = (ulonglong *)(plVar1 + uVar7 * 2 + 2);
    }
  }
  else {
    uVar2 = uVar10;
    do {
      uVar9 = uVar2;
      uVar2 = *puVar6;
      if (uVar2 == 0xffffffffffffffff) goto code_r0x000140d0a20a;
      puVar6 = (ulonglong *)(plVar1 + uVar2 * 2 + 2);
    } while (((longlong *)plVar1[uVar2 * 2 + 3] != plVar8) ||
            ((*(uint *)(plVar1[uVar2 * 2 + 3] + 0x1c) & uVar11) != uVar4));
    uVar7 = *puVar6;
    if (uVar10 == uVar2) goto code_r0x000140d0a1fa;
    plVar1[uVar9 * 2 + 2] = uVar7;
  }
  *puVar6 = 0xfffffffffffffffe;
  *plVar1 = *plVar1 + -1;
code_r0x000140d0a20a:
  if (*plVar8 != 0) {
    if ((*(byte *)((longlong)plVar8 + 0x1f) & 0x40) == 0) {
      FUN_140d0a2d0(lVar5,*plVar8,(int)plVar8[4]);
    }
    *plVar8 = 0;
  }
  plVar8[5] = -1;
  plVar8[6] = 0;
  plVar8[2] = *(longlong *)(lVar5 + 0x28);
  *(longlong **)(lVar5 + 0x28) = plVar8;
  return;
}

