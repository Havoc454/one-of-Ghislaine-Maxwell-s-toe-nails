/* 143830bf0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143830896) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143830bf0(longlong *param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 unaff_RBP;
  longlong unaff_GS_OFFSET;
  float fVar7;
  float fVar8;
  ushort auStack_4c [2];
  uint uStack_48;
  undefined4 uStack_44;
  ushort *puStack_40;
  code *pcStack_38;
  code *pcStack_30;
  code *pcStack_28;
  undefined8 uStack_20;
  
  lVar6 = *param_1;
  lVar2 = param_1[1];
  pcStack_28 = *(code **)(lVar2 + 0x70);
  uStack_20 = *(undefined8 *)(lVar2 + 0x78);
  fVar7 = (float)FUN_143830790(&pcStack_28,*(undefined4 *)(lVar2 + 0x9c));
  if (fVar7 < *(float *)(lVar6 + 0x1548)) {
    *(int *)(lVar6 + 0xac) = *(int *)(lVar6 + 0xac) + 1;
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               4) < iRam000000014ab767b8) &&
     (FUN_1455db8cc(0x14ab767b8), iRam000000014ab767b8 == -1)) {
    uRam000000014ab767a0 = 0;
    FUN_1450e1440(0x14ab767a8,0);
    FUN_1455db934(0x14ab767b8);
  }
  FUN_142b86770(lVar2,0x40,0,0x14ab767a0);
  lVar5 = FUN_144db7a10(*(undefined4 *)(lVar2 + 0x9c));
  *(byte *)(lVar5 + 0x222) = *(byte *)(lVar5 + 0x222) | 1;
  FUN_14339d210(lVar2);
  FUN_14112d920(0x2ee,0x3f800000,0);
  pcStack_38 = *(code **)(lVar2 + 0x70);
  pcStack_30 = *(code **)(lVar2 + 0x78);
  fVar8 = (float)FUN_143830790(&pcStack_38,*(undefined4 *)(lVar2 + 0x9c));
  fVar7 = *(float *)(lVar6 + 0x1548);
  bVar1 = *(byte *)(lVar2 + 0x30);
  lVar6 = FUN_1453df200(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),bVar1) & 0xffffffff);
  if (lVar6 != 0) {
    plVar3 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
    auStack_4c[0] = (ushort)(fVar8 < fVar7) << 8 | 1;
    uVar4 = (uint)((ulonglong)(lVar2 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
    puStack_40 = auStack_4c;
    uStack_48 = (bVar1 & 0x1f) << 0x11 | uVar4 |
                (*(uint *)(plVar3[5] + (ulonglong)uVar4 * 4) & 0x7fe0000) << 5;
    pcStack_38 = FUN_144555980;
    pcStack_30 = FUN_140ac0700;
    uStack_44 = 0;
    pcStack_28 = NoOp_140004380;
    FUN_1407e3090(lVar6,lVar2,0x2dff622f);
  }
  return;
}

