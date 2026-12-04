/* 143838140 | Ghidra decompilation */

void FUN_143838140(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  lVar3 = *param_1;
  uVar4 = *(undefined4 *)(lVar3 + 0x9c);
  lVar2 = FUN_144e63d10(uVar4);
  if (lVar2 != 0) {
    *(undefined1 *)(lVar2 + 0xb34) = 0;
    uVar4 = *(undefined4 *)(lVar3 + 0x9c);
  }
  lVar2 = FUN_144d9f7c0(uVar4);
  if (lVar2 != 0) {
    auVar6._8_4_ = 0x3f800000;
    auVar6._0_8_ = 0x3f8000003f800000;
    auVar7._12_4_ = 0x3f800000;
    auVar7._0_12_ = auVar6;
    auVar5._8_4_ = 0x7f800000;
    auVar5._0_8_ = 0x7f8000007f800000;
    auVar5._12_4_ = 0x7f800000;
    auVar1 = vcmpps_avx(auVar7,auVar5,0x11);
    uVar4 = vmovmskps_avx(auVar1);
    *(undefined1 (*) [16])(lVar2 + 0x1240) = auVar7;
    if ((~(byte)uVar4 & 7) == 0) {
      *(undefined1 (*) [16])(lVar2 + 0x1250) = auVar7;
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar6._4_8_ ^ 0x3f8000003f800000;
    auVar8 = auVar8 << 0x20;
    auVar1 = vcmpps_avx(auVar8,auVar5,0x11);
    uVar4 = vmovmskps_avx(auVar1);
    *(undefined1 (*) [16])(lVar2 + 0x1220) = auVar8;
    if ((~(byte)uVar4 & 7) == 0) {
      *(undefined1 (*) [16])(lVar2 + 0x1230) = auVar8;
    }
    *(undefined1 (*) [16])(lVar2 + 0x140c) = auVar8;
    *(undefined8 *)(lVar2 + 0x141c) = 0;
    uVar4 = *(undefined4 *)(lVar3 + 0x9c);
  }
  lVar3 = FUN_144dd7540(uVar4);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 2000) = 0;
    *(undefined8 *)(lVar3 + 0x7d8) = 0;
    *(undefined8 *)(lVar3 + 0x7e0) = 0;
    *(undefined8 *)(lVar3 + 0x7e8) = 0;
    *(undefined8 *)(lVar3 + 0x7c0) = 0;
    *(undefined8 *)(lVar3 + 0x7c8) = 0;
    *(undefined8 *)(lVar3 + 2000) = 0;
    *(undefined8 *)(lVar3 + 0x7d8) = 0;
  }
  return;
}

