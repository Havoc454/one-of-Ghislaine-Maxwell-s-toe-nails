/* 1433a1460 | Ghidra decompilation */

void FUN_1433a1460(longlong param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lStack_38;
  undefined8 uStack_30;
  longlong lStack_28;
  code *pcStack_20;
  undefined1 uStack_18;
  
  plVar8 = (longlong *)FUN_14108d5b0(*(undefined4 *)(param_1 + 0x58),0);
  if (plVar8 == (longlong *)0x0) {
    return;
  }
  uStack_18 = 0;
  FUN_144e90590(plVar8,*(undefined8 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x5c),0);
  FUN_140b6c670(plVar8,param_1 + 0x10);
  auVar5 = vminss_avx(SUB6416(ZEXT464(0x42480000),0),ZEXT416(*(uint *)(param_1 + 0x60)));
  auVar4 = vcmpss_avx(ZEXT416(*(uint *)(param_1 + 0x60)),ZEXT816(0),1);
  *(uint *)((longlong)plVar8 + 0x35c) = ~auVar4._0_4_ & auVar5._0_4_;
  *(undefined1 *)(plVar8 + 0x71) = *(undefined1 *)(param_1 + 0x70);
  FUN_144e90390(plVar8,0xf997622b,*(undefined4 *)(param_1 + 100));
  FUN_144e90390(plVar8,0xcce74bd9,*(undefined4 *)(param_1 + 0x68));
  FUN_144e90390(plVar8,0xd30a036b,*(undefined4 *)(param_1 + 0x6c));
  FUN_1450a73a0(plVar8,1);
  if (lRam000000014a942bb0 != 0 || lRam000000014a942ba0 != 0) {
    lStack_38 = lRam000000014a942ba0;
    uStack_30 = uRam000000014a942ba8;
    lStack_28 = lRam000000014a942bb0;
    pcStack_20 = pcRam000000014a942bb8;
    (*pcRam000000014a942bb8)(&lStack_38,plVar8);
  }
  *(undefined4 *)((longlong)plVar8 + 0x2a4) = 0;
  FUN_144ad8960(plVar8);
  *(undefined4 *)(plVar8 + 0x56) = 0;
  *(undefined1 *)((longlong)plVar8 + 0x2c3) = 1;
  *(byte *)(plVar8 + 0x78) = *(byte *)(plVar8 + 0x78) | 4;
  fVar1 = *(float *)(*plVar8 + 0x80);
  uVar9 = (int)plVar8[0x54] * 0x19660d + 0xe60f1cae;
  uVar6 = (int)plVar8[0x54] * 0x17385ca9 + 0x9ec2baa1;
  uVar6 = (uVar6 >> 0x10 ^ uVar6) * 0x19660d + (uVar9 >> 0x10 ^ uVar9);
  fVar1 = ((*(float *)(*plVar8 + 0x84) - fVar1) *
           ((float)(uVar6 >> 9 ^ uVar6 >> 0x19 | 0x3f800000) + -1.0) + fVar1) *
          *(float *)((longlong)plVar8 + 0x364);
  *(float *)(plVar8 + 0x6c) = fVar1;
  *(undefined4 *)((longlong)plVar8 + 0xc3c) = 0;
  if ((*(uint *)(plVar8 + 0x7d) & 1) != 0) {
    fVar2 = *(float *)(plVar8 + 0x55);
    *(float *)(plVar8 + 0x55) = fVar2 * *(float *)(plVar8 + 0x7b);
    *(float *)((longlong)plVar8 + 0x2ac) = 1.0 / (fVar2 * *(float *)(plVar8 + 0x7b));
  }
  if ((*(uint *)(plVar8 + 0x7d) & 2) != 0) {
    *(float *)(plVar8 + 0x6c) = fVar1 * *(float *)((longlong)plVar8 + 0x3dc);
  }
  FUN_1450ec380(plVar8);
  lVar7 = *plVar8;
  if (*(short *)(lVar7 + 0x40) != 0) {
    uVar10 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(lVar7 + 0x38) + uVar10 * 8);
      if ((*(int *)(lVar3 + 0xc) == 0) && (lVar3 = *(longlong *)(lVar3 + 0x58), lVar3 != 0)) {
        FUN_1453d0400(lVar3 + 0x1e0);
        lVar7 = *plVar8;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(lVar7 + 0x40));
  }
  return;
}

