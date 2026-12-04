/* 1403be720 | Ghidra decompilation */

void thunk_FUN_1403c7160(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  float fVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined4 auStack_6c [15];
  
  bVar3 = *(byte *)(param_1 + 0xb98);
  *(byte *)(param_1 + 0xb98) = bVar3 | 8;
  *(undefined4 *)(param_1 + 0x9b0) = 0;
  lVar4 = *(longlong *)(param_2 + 8);
  cVar7 = FUN_1403c67d0(lVar4,0x71ac701d);
  FUN_1403c60d0(auStack_6c,lVar4,0x7d508457);
  *(undefined4 *)(param_1 + 0x978) = auStack_6c[0];
  if (cVar7 != '\0') {
    fVar9 = *(float *)(lVar4 + 0x48);
    *(byte *)(param_1 + 0xb98) = bVar3 & 0xef | 8 | (*(float *)(param_1 + 0xb4c) != fVar9) << 4;
    *(float *)(param_1 + 0xb4c) = fVar9;
    fVar9 = *(float *)(param_2 + 0x1c);
    uVar1 = *(uint *)(*(longlong *)(param_2 + 8) + 0x48);
    auVar10 = ZEXT464(uVar1);
    uVar2 = *(uint *)(*(longlong *)(param_2 + 8) + 0x4c);
    auVar11 = ZEXT464(uVar2);
    fVar8 = (float)FUN_145305650(fVar9,uVar1,uVar2,*(undefined4 *)(param_2 + 0x18));
    fVar6 = auVar11._0_4_ - auVar10._0_4_;
    auVar5 = vcmpss_avx(auVar10._0_16_,auVar11._0_16_,6);
    auVar5 = vblendvps_avx(ZEXT416((uint)fVar6),ZEXT416((uint)(fVar6 + 1.0)),auVar5);
    *(float *)(param_1 + 0x9b0) = ABS(fVar9) * (1.0 - fVar8) * auVar5._0_4_;
  }
  return;
}

