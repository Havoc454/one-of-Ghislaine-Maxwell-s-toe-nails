/* 1425cc3a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_1425cc3a0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 (*in_RAX) [32];
  longlong unaff_GS_OFFSET;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(*param_2 + 0x10) = ZEXT832(0);
  *param_2 = ZEXT832(0);
  auVar2 = vmovhpd_avx(auRam00000001468b7095,uRam00000001468b7101);
  auVar4._0_8_ = CONCAT44((int)auVar2._8_8_,(int)auVar2._0_8_);
  auVar4._8_8_ = 0;
  auVar5 = vpsrad_avx(auVar4,0x1f);
  auVar3 = vpermps_avx2(_UNK_14615f760,
                        ZEXT832(auVar4._0_8_ |
                                CONCAT44((int)(auVar2._8_8_ + -2147483648.0),
                                         (int)(auVar2._0_8_ + -2147483648.0)) & auVar5._0_8_));
  *(undefined1 (*) [32])(param_2[1] + 0x10) = auVar3;
  auVar2._4_4_ = uRam00000001468b7171;
  auVar2._0_4_ = uRam00000001468b716d;
  auVar2._8_8_ = uRam00000001468b7175;
  auVar2 = vinsertps_avx(auVar2,ZEXT416(uRam00000001468b7171),0x10);
  auVar5._8_8_ = uRam00000001468b717d;
  auVar5._0_8_ = uRam00000001468b7175;
  auVar2 = vunpcklpd_avx(auVar2,auVar5);
  *(undefined1 (*) [16])(param_2[2] + 0x10) = auVar2;
  *(undefined1 (*) [16])param_2[3] = auVar2;
  *(undefined1 (*) [16])(param_2[3] + 0x10) = auVar2;
  *(undefined1 (*) [16])param_2[4] = auVar2;
  FUN_140438820(param_2[4] + 0x10);
  FUN_140438820(param_2 + 5);
  FUN_140438820(param_2[5] + 0x10);
  auVar2 = vunpcklpd_avx(auRam00000001468b727d,auRam00000001468b72b1);
  *(undefined1 (*) [16])param_2[6] = auVar2;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2[6] + 0x10) = 0;
  }
  auVar2 = vmovhpd_avx(auRam00000001468b731c,uRam00000001468b7348);
  auVar2 = vcvtpd2ps_avx(auVar2);
  uVar1 = vmovlpd_avx(auVar2);
  *(undefined8 *)(param_2[6] + 0x14) = uVar1;
  *(int *)(param_2[6] + 0x1c) = (int)(longlong)dRam00000001468b7374;
  auVar2 = vinsertps_avx(ZEXT416(uRam00000001468b73a0),ZEXT416(uRam00000001468b73b0),0x10);
  auVar2 = vinsertps_avx(auVar2,ZEXT416(uRam00000001468b73c0),0x20);
  auVar2 = vinsertps_avx(auVar2,ZEXT416(uRam00000001468b73a0),0x30);
  *(undefined1 (*) [16])param_2[7] = auVar2;
  auVar2 = vinsertps_avx(ZEXT416(uRam00000001468b73a4),ZEXT416(uRam00000001468b73b4),0x10);
  auVar2 = vinsertps_avx(auVar2,ZEXT416(uRam00000001468b73c4),0x20);
  auVar2 = vinsertps_avx(auVar2,ZEXT416(uRam00000001468b73a4),0x30);
  *(undefined1 (*) [16])(param_2[7] + 0x10) = auVar2;
  auVar2 = vinsertps_avx(ZEXT416(uRam00000001468b73a8),ZEXT416(uRam00000001468b73b8),0x10);
  auVar2 = vinsertps_avx(auVar2,ZEXT416(uRam00000001468b73c8),0x20);
  auVar2 = vinsertps_avx(auVar2,ZEXT416(uRam00000001468b73a8),0x30);
  *(undefined1 (*) [16])param_2[8] = auVar2;
  *(undefined1 (*) [16])(param_2[8] + 0x10) = ZEXT816(0);
  FUN_145440e50(param_2 + 9);
  FUN_145440e50(param_2[9] + 4);
  FUN_145440e50(param_2[9] + 8);
  FUN_145440e50(param_2[9] + 0xc);
  FUN_145440e50(param_2[9] + 0x10);
  *(undefined4 *)(param_2[9] + 0x14) = 0xfffffff;
  return param_2;
}

