/* 142bf7a20 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142bf817e) */
/* WARNING: Removing unreachable block (ram,0x000142bf7d6b) */
/* WARNING: Removing unreachable block (ram,0x000142bf7d82) */
/* WARNING: Removing unreachable block (ram,0x000142bf81db) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142bf7a20(undefined8 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  void *entity;
  undefined1 auVar4 [16];
  uint uVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  ulonglong uVar15;
  void *pvVar16;
  longlong lVar17;
  byte bVar18;
  byte bVar19;
  longlong lVar20;
  undefined8 unaff_R12;
  bool bVar21;
  bool bVar22;
  float fVar23;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 auVar24 [64];
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  uint in_stack_fffffffffffffec8;
  int iStack_10c;
  undefined8 uStack_108;
  int aiStack_f0 [3];
  undefined1 auStack_e4 [4];
  int iStack_e0;
  undefined4 uStack_dc;
  uint uStack_b0;
  
  entity = (void *)*param_1;
  bVar1 = *(byte *)(param_1 + 1);
  lVar17 = *(longlong *)((longlong)entity + 0x20);
  uVar10 = AddressAt_10_144e3bfa0();
  lVar11 = JumpTo_144e8f440_144e8f430(uVar10,uRam0000000148fe0fd4);
  if (lVar17 == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = JumpTo_144e8f440_144e8f430(lVar17 + 0x10,uRam000000014999f0e4);
    if (lVar12 != 0) {
      lVar12 = lVar12 + -0x60;
    }
  }
  bVar18 = 0x80;
  if (lVar11 == 0 && lVar12 == 0) {
    bVar18 = *(byte *)((longlong)entity + 0x101) & 0x80;
  }
  bVar19 = bVar1 ^ 1;
  *(byte *)((longlong)entity + 0x101) = *(byte *)((longlong)entity + 0x101) & 0x7f | bVar18;
  if (lVar17 == 0 || bVar19 != 0) {
    bVar18 = 0;
    bVar21 = false;
    if (lVar17 != 0) goto code_r0x000142bf7b95;
  }
  else {
    bVar18 = (*(uint *)((longlong)entity + 0xb0) & 2) == 0 &
             (byte)(*(uint *)(lVar17 + 0x50) >> 0x13);
code_r0x000142bf7b95:
    FUN_1404a9aa0(lVar17,&iStack_e0);
    bVar21 = iStack_e0 != 0;
  }
  if ((*(char *)((longlong)entity + 0x30) == '\x04') ||
     (*(char *)((longlong)entity + 0x30) == '\x01')) {
    uVar5 = *(uint *)((longlong)entity + 0xb4) >> 1;
    bVar22 = false;
    if (((uVar5 & 0x1f) < 0x18) && ((0x820100U >> (uVar5 & 0x1f) & 1) != 0)) {
      if ((*(byte *)((longlong)entity + 0xd2) & 2) == 0) goto code_r0x000142bf7be3;
      bVar22 = *(int *)((longlong)entity + 0xd4) != -1;
    }
  }
  else {
code_r0x000142bf7be3:
    bVar22 = false;
  }
  bVar6 = false;
  if (!bVar22 && bVar19 == 0) {
    if (bVar21 && (*(byte *)((longlong)entity + 0x101) & 0x40) == 0) {
      bVar6 = EntityHasAnyModelTag(entity,(ulonglong *)&ModelTagMask_ForceDisableAutoStartAnimation)
      ;
      bVar6 = !bVar6;
    }
    else {
      bVar6 = false;
    }
  }
  if ((bVar18 | bVar6) == 1) {
    plVar13 = (longlong *)FUN_144e258f0(entity);
    FUN_1400497c0(lVar17,&iStack_e0);
    iStack_10c = iStack_e0;
    if (iStack_e0 == 0) {
      iStack_10c = 0;
      goto code_r0x000142bf7ca2;
    }
    bVar21 = EntityHasAnyModelTag(entity,(ulonglong *)&ModelTagMask_ForceDisableAutoStartAnimation);
    if (bVar21) goto code_r0x000142bf7ca2;
    uVar2 = *(undefined4 *)(lVar17 + 0x68);
    plVar14 = (longlong *)FUN_140385050();
    if (plVar14 != (longlong *)0x0) {
      lVar11 = plVar14[9];
      lVar12 = 0;
      if (*(longlong *)(lVar11 + 0x20) != 1) {
        lVar12 = *(longlong *)(lVar11 + 0x20) + 0x20 + lVar11;
      }
      if ((*(uint *)(lVar11 + 0x1c) & 0x7fffffff) != 0) {
        lVar11 = ((ulonglong)*(uint *)(lVar11 + 0x1c) & 0x7fffffff) * 0x48;
        do {
          if (*(int *)(lVar12 + 0x40) == -0x4095a2a0) {
            uVar10 = FUN_144d9e2f0(lVar12,0xbf6a5d60);
            FUN_144debac0(&iStack_e0,uVar10);
            FUN_144debad0(CONCAT44(uStack_dc,iStack_e0),auStack_e4);
            break;
          }
          lVar12 = lVar12 + 0x48;
          lVar11 = lVar11 + -0x48;
        } while (lVar11 != 0);
      }
      if (plVar13 == (longlong *)0x0) {
        uStack_108 = 0;
      }
      else {
        FUN_144f92480(&iStack_e0);
        (**(code **)(*plVar14 + 0x38))(plVar14,&iStack_e0,0,0x14abbebc8);
        if ((ulonglong)uStack_b0 == 0) {
          uStack_108 = 0;
        }
        else {
          lVar11 = 0;
          do {
            uVar9 = FUN_14010a630(plVar13,*(undefined4 *)(CONCAT44(uStack_dc,iStack_e0) + lVar11));
            FUN_144e25ab0(plVar13,aiStack_f0,uVar9);
            if (aiStack_f0[0] != 0) {
              uStack_108 = CONCAT71((int7)((ulonglong)lVar11 >> 8),1);
              goto code_r0x000142bf826c;
            }
            lVar11 = lVar11 + 0xc;
          } while ((ulonglong)uStack_b0 * 0xc != lVar11);
          uStack_108 = 0;
        }
code_r0x000142bf826c:
        JumpTo_14521d2a0_14521d280(&iStack_e0);
      }
      uVar9 = (undefined4)uStack_108;
      goto code_r0x000142bf7cb1;
    }
    uVar9 = (undefined4)CONCAT71((int7)((ulonglong)unaff_R12 >> 8),1);
  }
  else {
    iStack_10c = 0;
    plVar13 = (longlong *)0x0;
code_r0x000142bf7ca2:
    uVar2 = 0;
    uVar9 = 0;
  }
  uStack_108 = 0;
  plVar14 = (longlong *)0x0;
code_r0x000142bf7cb1:
  if (bVar18 != 0) {
    if (plVar14 != (longlong *)0x0) {
      uVar8 = *(undefined4 *)((longlong)entity + 0x9c);
      cVar7 = FUN_144f399e0(uVar8);
      if (cVar7 == '\0') {
        FUN_140e13ed0(entity);
        FUN_1401de7d0(entity);
        cVar7 = JumpTo_14501d390_14501d380(*(undefined4 *)((longlong)entity + 0x9c));
      }
      else {
        cVar7 = JumpTo_14501d390_14501d380(uVar8);
      }
      if (cVar7 == '\0') {
        FUN_1401de7d0(entity);
      }
    }
    lVar11 = FUN_144e258a0(entity);
    if (lVar11 == 0) {
      FUN_140ae0b10(entity,uVar9);
    }
    else if ((plVar13 != (longlong *)0x0) && ((char)uVar9 != '\0')) {
      in_stack_fffffffffffffec8 = in_stack_fffffffffffffec8 & 0xffffff00;
      (**(code **)(*plVar13 + 0x450))(plVar13,0,0,0,in_stack_fffffffffffffec8,0);
    }
    if ((((plVar14 != (longlong *)0x0) && (*(longlong *)((longlong)entity + 0x28) != 0)) &&
        (lVar11 = *(longlong *)(*(longlong *)((longlong)entity + 0x28) + 8), lVar11 != 0)) &&
       ((*(longlong *)(lVar11 + 0x18) != 0 ||
        ((*(byte *)(*(longlong *)((longlong)entity + 0x20) + 0x51) & 4) != 0)))) {
      lVar11 = plVar14[9];
      auVar25 = ZEXT464(0x3f800000);
      auVar24 = ZEXT864(0);
      lVar12 = 0;
      if (*(longlong *)(lVar11 + 0x20) != 1) {
        lVar12 = *(longlong *)(lVar11 + 0x20) + 0x20 + lVar11;
      }
      uVar15 = (ulonglong)*(uint *)(lVar11 + 0x1c) & 0x7fffffff;
      if ((*(uint *)(lVar11 + 0x1c) & 0x7fffffff) != 0) {
        lVar11 = uVar15 * 0x48;
        lVar20 = lVar12;
        do {
          if (*(int *)(lVar20 + 0x40) == -0x6595f94) goto code_r0x000142bf7e7f;
          lVar20 = lVar20 + 0x48;
          lVar11 = lVar11 + -0x48;
        } while (lVar11 != 0);
        lVar20 = 0;
code_r0x000142bf7e7f:
        lVar11 = uVar15 * 0x48;
        do {
          iVar3 = *(int *)(lVar12 + 0x40);
          if (iVar3 == -0x1301803c) {
            bVar21 = lVar20 != 0;
            goto code_r0x000142bf7eae;
          }
          lVar12 = lVar12 + 0x48;
          lVar11 = lVar11 + -0x48;
        } while (lVar11 != 0);
        if (lVar20 != 0) {
          lVar12 = 0;
          bVar21 = true;
code_r0x000142bf7eae:
          cVar7 = FUN_144fbbe40(*(undefined4 *)((longlong)entity + 0xb4),
                                *(undefined4 *)((longlong)entity + 0xcc));
          uVar8 = 0;
          if (cVar7 != '\0') {
            pvVar16 = (void *)FUN_145454c70(entity);
            if (pvVar16 == (void *)0x0) {
              pvVar16 = entity;
            }
            uVar8 = FUN_1455b1f60(pvVar16);
          }
          if (bVar21) {
            auVar25._0_8_ = FUN_1402540f0(lVar20);
            auVar25._8_56_ = extraout_var;
            auVar25 = ZEXT1664(auVar25._0_16_);
          }
          else {
            auVar25 = ZEXT464(0x3f800000);
          }
          if (iVar3 == -0x1301803c) {
            auVar24._0_8_ = FUN_140254000(lVar12,uVar8);
            auVar24._8_56_ = extraout_var_00;
            auVar24 = ZEXT1664(auVar24._0_16_);
          }
        }
      }
      fVar23 = (float)(**(code **)(*plVar14 + 0x20))(plVar14);
      uVar5 = _DAT_14abbef40;
      auVar27._0_8_ = (**(code **)(*plVar14 + 0x20))(plVar14);
      auVar27._8_56_ = extraout_var_01;
      uVar8 = *(undefined4 *)((longlong)entity + 0x9c);
      auVar27 = ZEXT1664(auVar27._0_16_);
      cVar7 = FUN_144f399e0(uVar8);
      if (cVar7 != '\0') {
        auVar26 = ZEXT864(0);
        lVar11 = FUN_1454e2570(uVar8);
        in_stack_fffffffffffffec8 = 0x447a0000;
        FUN_143c7fb10(lVar11 + 0x228,entity,iStack_10c,uVar2,0x447a0000,0xc47a0000,0x20,0x540bb62);
        cVar7 = FUN_1451f9a70(*(undefined8 *)(lVar17 + 0x50));
        if (cVar7 == '\0') {
          auVar4 = vcmpss_avx(auVar26._0_16_,auVar27._0_16_,1);
          fVar23 = (float)(auVar4._0_4_ &
                          (uint)(((float)uVar5 * auVar25._0_4_ * 0.001 + fVar23 * auVar24._0_4_) /
                                auVar27._0_4_));
          auVar4 = vroundss_avx(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23),9);
          uVar15 = (ulonglong)(uint)(fVar23 - auVar4._0_4_);
        }
        else {
          FUN_140210930(*(undefined8 *)(lVar11 + 0x278),0x204169a7,0);
          uVar15 = auVar26._0_8_;
          auVar25 = ZEXT864(0);
        }
        FUN_14042fa70(*(undefined8 *)(lVar11 + 0x278),0xa27f482b,uVar15);
        FUN_14042fa70(*(undefined8 *)(lVar11 + 0x278),0x7e68c088,auVar25._0_8_);
        if (((plVar13 != (longlong *)0x0 && (char)uStack_108 == '\x01') &&
            (*(float *)(plVar13[0x35] + 0xbc) < 0.0)) && ((int)plVar13[2] != 0)) {
          FUN_1454355a0(plVar13,1);
        }
      }
    }
  }
  if (bVar6 != false) {
    lVar17 = FUN_144e258a0(entity);
    if (lVar17 == 0) {
      FUN_140ae0b10(entity,uVar9);
    }
    else if ((plVar13 != (longlong *)0x0) && ((char)uVar9 != '\0')) {
      (**(code **)(*plVar13 + 0x450))(plVar13,0,0,0,in_stack_fffffffffffffec8 & 0xffffff00,0);
    }
    cVar7 = FUN_144f399e0(*(undefined4 *)((longlong)entity + 0x9c));
    if (cVar7 == '\0') {
      FUN_140e13ed0(entity);
      FUN_1401de7d0(entity);
    }
  }
  if (((bVar1 != 0) &&
      (lVar17 = FUN_1405e5f00(*(undefined4 *)((longlong)entity + 0x9c)), lVar17 != 0)) &&
     (cVar7 = FUN_142075cf0(lVar17), cVar7 != '\0')) {
    cVar7 = FUN_144f399e0(*(undefined4 *)((longlong)entity + 0x9c));
    if (cVar7 == '\0') {
      FUN_140e13ed0(entity);
      FUN_1401de7d0(entity);
    }
    else {
      FUN_14013f410(lVar17);
    }
  }
  cVar7 = FUN_144e25870(entity);
  if ((cVar7 != '\0') &&
     (cVar7 = FUN_144f399e0(*(undefined4 *)((longlong)entity + 0x9c)), cVar7 == '\0')) {
    uVar10 = FUN_1451e6cf0(entity);
    FUN_142750990(entity,uVar10,0);
  }
  return;
}

