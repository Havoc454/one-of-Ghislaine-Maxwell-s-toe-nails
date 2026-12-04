/* 1438467f0 | Ghidra decompilation */

int FUN_1438467f0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = 0.0;
  fVar5 = 0.0;
  if (*(int *)(param_1[6] + 8) == 1) {
    auVar1 = vhaddps_avx(param_1[1],*param_1);
    auVar2 = vhaddps_avx(param_1[2],param_1[2]);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar2 = vhaddps_avx(auVar2,auVar2);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    fVar5 = auVar2._0_4_ + auVar1._0_4_ + *(float *)param_1[3];
  }
  if (*(int *)(param_2[6] + 8) == 1) {
    auVar1 = vhaddps_avx(param_2[1],*param_2);
    auVar2 = vhaddps_avx(param_2[2],param_2[2]);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar2 = vhaddps_avx(auVar2,auVar2);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    fVar4 = auVar2._0_4_ + auVar1._0_4_ + *(float *)param_2[3];
  }
  iVar3 = 1;
  if (fVar5 <= fVar4) {
    iVar3 = -(uint)(fVar5 < fVar4);
  }
  return iVar3;
}

