/* 1452db3a0 | Ghidra decompilation */

float * FUN_1452db3a0(longlong *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  uint *puVar7;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 auVar8 [64];
  undefined1 extraout_var_00 [56];
  undefined1 auVar9 [64];
  undefined8 uStack_10;
  
  if (*(code **)(*param_1 + 0x210) != FUN_1404ed450) {
                    /* WARNING: Could not recover jumptable at 0x0001452db3bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pfVar5 = (float *)(**(code **)(*param_1 + 0x210))();
    return pfVar5;
  }
  if (param_2 == (float *)0x0) {
    return (float *)FUN_1404ed450;
  }
  if ((char)param_1[4] != '\x01') {
    return (float *)FUN_1404ed450;
  }
  pfVar5 = (float *)(ulonglong)((int)param_2[2] - 1);
  switch(pfVar5) {
  case (float *)0x0:
    break;
  case (float *)0x1:
    *(undefined1 *)((longlong)param_1 + 0x21) = 1;
    pfVar5 = (float *)((longlong)param_1 + 0x24);
    if ((int)param_1[5] == 1) {
      iVar4 = FUN_144f260b0(param_2);
      *pfVar5 = (float)((int)*pfVar5 + iVar4);
    }
    else if ((int)param_1[5] == 2) {
      fVar3 = (float)FUN_1400947e0(param_2);
      *pfVar5 = fVar3 + *pfVar5;
    }
    return pfVar5;
  case (float *)0x2:
    *(undefined1 *)((longlong)param_1 + 0x21) = 1;
    pfVar5 = (float *)((longlong)param_1 + 0x24);
    if ((int)param_1[5] == 2) {
      fVar3 = (float)FUN_1400947e0(param_2);
      if (fVar3 < *pfVar5) {
        *pfVar5 = *pfVar5 - fVar3;
        return pfVar5;
      }
    }
    else {
      if ((int)param_1[5] != 1) {
        return pfVar5;
      }
      fVar3 = (float)FUN_144f260b0(param_2);
      fVar6 = (float)((int)*pfVar5 - (int)fVar3);
      if ((uint)fVar3 <= (uint)*pfVar5 && fVar6 != 0.0) {
        *pfVar5 = fVar6;
        return pfVar5;
      }
    }
    *pfVar5 = 0.0;
    return pfVar5;
  case (float *)0x3:
    *(undefined1 *)((longlong)param_1 + 0x21) = 1;
    puVar7 = (uint *)((longlong)param_1 + 0x24);
    uStack_10 = *(undefined8 *)param_2;
    uVar2 = *(uint *)(param_1 + 5);
    pfVar5 = (float *)(ulonglong)uVar2;
    if (uVar2 == 1) {
      uVar2 = FUN_144f260b0(&uStack_10);
      if (uVar2 < *puVar7) {
        uVar2 = *puVar7;
      }
      pfVar5 = (float *)(ulonglong)uVar2;
      *puVar7 = uVar2;
    }
    else if (uVar2 == 2) {
      pfVar5 = (float *)FUN_1400947e0(&uStack_10);
      auVar9._8_56_ = extraout_var_00;
      auVar9._0_8_ = extraout_XMM0_Qa_00;
      auVar1 = vmaxss_avx(ZEXT416(*puVar7),auVar9._0_16_);
      *puVar7 = auVar1._0_4_;
    }
    return pfVar5;
  case (float *)0x4:
    *(undefined1 *)((longlong)param_1 + 0x21) = 1;
    puVar7 = (uint *)((longlong)param_1 + 0x24);
    uStack_10 = *(undefined8 *)param_2;
    uVar2 = *(uint *)(param_1 + 5);
    pfVar5 = (float *)(ulonglong)uVar2;
    if (uVar2 == 1) {
      uVar2 = FUN_144f260b0(&uStack_10);
      if (*puVar7 < uVar2) {
        uVar2 = *puVar7;
      }
      pfVar5 = (float *)(ulonglong)uVar2;
      *puVar7 = uVar2;
    }
    else if (uVar2 == 2) {
      pfVar5 = (float *)FUN_1400947e0(&uStack_10);
      auVar8._8_56_ = extraout_var;
      auVar8._0_8_ = extraout_XMM0_Qa;
      auVar1 = vminss_avx(ZEXT416(*puVar7),auVar8._0_16_);
      *puVar7 = auVar1._0_4_;
    }
    return pfVar5;
  case (float *)0x5:
    pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
    *(undefined1 *)((longlong)param_1 + 0x21) = 1;
  default:
    return pfVar5;
  }
  *(undefined1 *)((longlong)param_1 + 0x21) = 1;
  pfVar5 = (float *)((longlong)param_1 + 0x24);
  uVar2 = *(uint *)(param_1 + 5);
  if (uVar2 == 0) {
    *(float *)(param_1 + 5) = param_2[1];
  }
  else {
    if (param_2[1] != 4.2039e-45) {
      if (uVar2 != 1) {
        if (uVar2 == 2) {
          fVar3 = (float)FUN_1400947e0(param_2);
          *pfVar5 = fVar3;
          return pfVar5;
        }
        return pfVar5;
      }
      fVar3 = (float)FUN_144f260b0(param_2);
      goto code_r0x0001409e4844;
    }
    if (2 < uVar2) {
      *(undefined4 *)(param_1 + 5) = 3;
    }
  }
  fVar3 = *param_2;
code_r0x0001409e4844:
  *pfVar5 = fVar3;
  return pfVar5;
}

