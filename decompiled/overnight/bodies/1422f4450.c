/* 1422f4450 | Ghidra decompilation */

bool FUN_1422f4450(undefined8 *param_1,longlong param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  bVar1 = false;
  if ((*(char *)(param_2 + 0x1c8) == *(char *)param_1[3]) &&
     (*(int *)(param_2 + 0x1c0) == *(int *)param_1[4])) {
    if (*(int *)(param_2 + 0x1c4) == *(int *)param_1[5]) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulonglong *)param_1[1];
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *(ulonglong *)(param_2 + 0xd8);
      auVar2 = vpcmpeqd_avx(auVar3,auVar2);
      auVar3 = vpmovsxdq_avx(auVar2);
      auVar2 = vpcmpeqd_avx(auVar2,auVar2);
      if ((SUB161((auVar2 & ~auVar3) >> 0x3f,0) & 1) == 0 && -1 < SUB161(auVar2 & ~auVar3,0xf)) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulonglong *)param_1[2];
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulonglong *)(param_2 + 0x1b8);
        auVar3 = vpcmpeqd_avx(auVar5,auVar4);
        auVar3 = vpmovsxdq_avx(auVar3);
        bVar1 = (SUB161((auVar2 & ~auVar3) >> 0x3f,0) & 1) == 0 && -1 < SUB161(auVar2 & ~auVar3,0xf)
        ;
        goto LAB_1422f44cb;
      }
    }
    bVar1 = false;
  }
LAB_1422f44cb:
  *(bool *)*param_1 = bVar1;
  return bVar1;
}

