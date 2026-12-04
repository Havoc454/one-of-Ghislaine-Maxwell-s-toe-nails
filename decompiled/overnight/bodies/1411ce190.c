/* 1411ce190 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1411ce1a0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  undefined2 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auVar11 [64];
  undefined4 in_stack_fffffffffffff7b8;
  undefined2 uVar12;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined1 auStack_7e8 [8];
  code *pcStack_7e0;
  undefined1 uStack_79c;
  undefined8 uStack_798;
  code *pcStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  longlong lStack_68;
  
  uVar12 = (undefined2)((uint)in_stack_fffffffffffff7b8 >> 0x10);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar4 + 0x12a8);
  lVar5 = *plVar1;
  FUN_14249d0f0(1,lVar5,0x1064448b);
  FUN_1452151f0(param_1,0x4a,0);
  if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0);
  FUN_1400c4de0(0);
  FUN_1435dd490();
  uVar8 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
  lVar9 = (longlong)iRam000000014a210d14 * 0x548 + 0x1497e0060 +
          (ulonglong)*(uint *)(param_1 + 0xc) * 0x18;
  FUN_14355c280(CONCAT71((int7)((ulonglong)((longlong)iRam000000014a210d14 * 0x548) >> 8),
                         *(byte *)(param_1 + 0x73a0) >> 7));
  if ((*(byte *)(param_1 + 0x73a1) & 1) != 0) {
    FUN_144ff4a70(&uStack_798);
    pcStack_790 = FUN_145383100;
    uStack_798 = FUN_1455bc9f0;
    FUN_14013aae0();
    FUN_144ff4760(*(longlong *)(lVar9 + 8) + 0x4e0,3,1,uVar8,1,0xffffffff,&uStack_798,0);
    auVar11 = ZEXT464(0x3f800000);
    FUN_144e55d80(auVar11._0_8_);
    FUN_14013a6f0();
    FUN_14013aae0();
    uVar12 = 0;
    FUN_144ff4760(*(longlong *)(lVar9 + 8) + 0x570,3,1,uVar8,1,0xffffffff,&uStack_798,0);
    FUN_144e55d80(auVar11._0_8_);
    FUN_14013a6f0();
  }
  FUN_1451d17a0(&uStack_798);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lStack_68 = *(longlong *)(lVar6 + 0x12b8);
  if (lStack_68 != 0) {
    Import_memcpy_145f40560(&uStack_798,lStack_68,0x730);
  }
  FUN_145005030(0x3f);
  FUN_14013a5d0(0,0);
  lVar10 = 0;
  if (lStack_68 != 0) {
    Import_memcpy_145f40560(lStack_68,&uStack_798,0x730);
    FUN_144fa3ae0(lStack_68);
    lVar10 = lStack_68;
  }
  FUN_145003f30(lVar10,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if ((lRam0000000148d42248 != 0) &&
     (lVar10 = *(longlong *)(lRam0000000148d42248 + 8),
     (ushort)(*(short *)(lVar10 + 0x12) - 1U) < _DAT_14a943ab8)) {
    uVar3 = *(undefined2 *)(lRam0000000148d42248 + 0x16);
    lVar7 = *plVar1;
    uStack_798 = (code *)CONCAT44(CONCAT22(uStack_798._6_2_,uVar3),
                                  *(undefined4 *)(lRam0000000148d42248 + 0x12));
    *(undefined1 *)(lVar7 + 0x121a4) = 1;
    FUN_144dbce00(lVar7,CONCAT71((uint7)(byte)((ushort)uVar3 >> 8),1),lVar10,&uStack_798,
                  CONCAT22(uVar12,0x105));
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    cVar2 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    FUN_144ff4a70(auStack_7e8);
    pcStack_7e0 = FUN_145383100;
    FUN_141b92100(&uStack_810,FUN_1452db3c0);
    uStack_778 = uStack_7f0;
    uStack_798 = (code *)uStack_810;
    pcStack_790 = (code *)uStack_808;
    uStack_788 = uStack_800;
    uStack_780 = uStack_7f8;
    if (cVar2 == '\0') {
      FUN_1455db994();
    }
  }
  else {
    FUN_144ff4a70(auStack_7e8);
    pcStack_7e0 = FUN_145383100;
    FUN_141b92100(&uStack_810,FUN_1452db3c0);
    uStack_778 = uStack_7f0;
    uStack_798 = (code *)uStack_810;
    pcStack_790 = (code *)uStack_808;
    uStack_788 = uStack_800;
    uStack_780 = uStack_7f8;
  }
  plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar10 = *plVar4;
  *(undefined8 *)(lVar10 + 0x1168) = uStack_778;
  *(code **)(lVar10 + 0x1148) = uStack_798;
  *(code **)(lVar10 + 0x1150) = pcStack_790;
  *(undefined8 *)(lVar10 + 0x1158) = uStack_788;
  *(undefined8 *)(lVar10 + 0x1160) = uStack_780;
  FUN_14013adf0();
  FUN_144ff4760(*(longlong *)(lVar9 + 8) + 0x360,2,1,uVar8,1,0xffffffff,auStack_7e8,0);
  FUN_144ff4760(*(longlong *)(lVar9 + 8) + 0x390,2,1,uVar8,1,0xffffffff,auStack_7e8,0);
  FUN_144ff4760(*(longlong *)(lVar9 + 8) + 0x3c0,2,1,uVar8,1,0xffffffff,auStack_7e8,0);
  auVar11 = ZEXT464(0x3f800000);
  FUN_144e55d80(auVar11._0_8_);
  FUN_1401399d0();
  FUN_14013adf0();
  uStack_79c = 1;
  FUN_144ff4760(*(longlong *)(lVar9 + 8) + 0x3f0,2,1,uVar8,1,0xffffffff,auStack_7e8,0);
  FUN_144e55d80(auVar11._0_8_);
  FUN_1401399d0();
  FUN_14013adf0();
  uStack_79c = 0;
  uVar12 = 0;
  FUN_144ff4760(*(longlong *)(lVar9 + 8) + 0x4e0,2,1,uVar8,1,0xffffffff,auStack_7e8,0);
  FUN_144e55d80(auVar11._0_8_);
  FUN_1401399d0();
  FUN_144e72fd0(&uStack_798);
  if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar9 = *plVar4;
  *(undefined8 *)(lVar9 + 0x1168) = uStack_778;
  *(code **)(lVar9 + 0x1148) = uStack_798;
  *(code **)(lVar9 + 0x1150) = pcStack_790;
  *(undefined8 *)(lVar9 + 0x1158) = uStack_788;
  *(undefined8 *)(lVar9 + 0x1160) = uStack_780;
  FUN_1400c4de0(1);
  FUN_1451d17a0(&uStack_798);
  if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lStack_68 = *(longlong *)(lVar6 + 0x12b8);
  if (lStack_68 != 0) {
    Import_memcpy_145f40560(&uStack_798,lStack_68,0x730);
  }
  FUN_145005030(0x3f);
  FUN_145215550();
  if (lStack_68 == 0) {
    lVar9 = 0;
  }
  else {
    Import_memcpy_145f40560(lStack_68,&uStack_798,0x730);
    FUN_144fa3ae0(lStack_68);
    lVar9 = lStack_68;
  }
  FUN_145003f30(lVar9,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
  }
  lVar9 = lRam0000000148d42240;
  if ((lRam0000000148d42240 != 0) &&
     ((ushort)(*(short *)(lRam0000000148d42240 + 0x12) - 1U) < _DAT_14a943ab8)) {
    lVar6 = *plVar1;
    *(undefined1 *)(lVar6 + 0x121a4) = 1;
    uStack_798 = (code *)CONCAT26(uStack_798._6_2_,0xffffffffffff);
    FUN_144dbce00(lVar6,0,lVar9,&uStack_798,CONCAT22(uVar12,0x103));
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_145003da0();
  FUN_14249d1a0(lVar5,0x1064448b);
  return;
}

