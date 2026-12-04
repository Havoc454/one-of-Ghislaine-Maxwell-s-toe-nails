/* 14405f280 | Ghidra decompilation */

bool FUN_14405f280(ulonglong *param_1,ulonglong *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *param_1;
  auVar1 = vpmovzxdq_avx(auVar1);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *param_2;
  auVar2 = vpmovzxdq_avx(auVar2);
  bVar4 = true;
  auVar5._0_8_ = -(ulonglong)(auVar1._0_8_ == auVar2._0_8_);
  auVar5._8_8_ = -(ulonglong)(auVar1._8_8_ == auVar2._8_8_);
  uVar3 = vmovmskpd_avx(auVar5);
  if ((((uVar3 & 1) != 0) && ((byte)((byte)uVar3 >> 1) != 0)) &&
     ((int)param_1[1] == (int)param_2[1])) {
    bVar4 = *(int *)((longlong)param_1 + 0xc) != *(int *)((longlong)param_2 + 0xc);
  }
  return bVar4;
}

