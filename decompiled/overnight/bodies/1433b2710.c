/* 1433b2710 | Ghidra decompilation */

undefined4 FUN_1433b2710(undefined8 *param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  puVar6 = (uint *)*param_1;
  uVar4 = *puVar6;
  uVar5 = puVar6[1];
  if (uVar5 != uVar4) {
    puVar6[1] = uVar5 + 1;
    if (*(longlong *)(puVar6 + 2) != 0) {
      plVar1 = (longlong *)(*(longlong *)(puVar6 + 2) + (ulonglong)uVar5 * 0x18);
      *plVar1 = param_2;
      plVar1[1] = param_3;
      fVar2 = *(float *)(param_2 + 0x48);
      fVar3 = *(float *)(param_2 + 0x4c);
      auVar8 = ZEXT416(*(uint *)(param_3 + 8));
      auVar9 = ZEXT416((uint)fVar2);
      if (fVar3 <= fVar2) {
        if (fVar3 < fVar2) {
          auVar9 = vcmpps_avx(auVar9,auVar8,2);
          auVar8 = vcmpps_avx(auVar8,ZEXT416((uint)fVar3),2);
          bVar7 = auVar8[0] | auVar9[0];
        }
        else {
          auVar8 = vcmpss_avx(auVar9,auVar8,0);
          bVar7 = auVar8[0] & 1;
        }
      }
      else {
        auVar9 = vcmpps_avx(auVar9,auVar8,2);
        auVar8 = vcmpps_avx(auVar8,ZEXT416((uint)fVar3),2);
        bVar7 = auVar8[0] & auVar9[0];
      }
      *(byte *)(plVar1 + 2) = bVar7 & 1;
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),uVar5 != uVar4);
}

