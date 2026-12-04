/* 14077d3e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_14077d3f0(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  float *pfVar6;
  undefined4 uVar7;
  longlong unaff_GS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [64];
  
  uVar7 = *(undefined4 *)(param_1 + 0x9c);
  lVar4 = FUN_144db7b80(uVar7);
  if (lVar4 != 0) {
    cVar3 = FUN_14134a2b0(*(undefined8 *)(lVar4 + 8));
    if (cVar3 != '\0') {
      return 3;
    }
    uVar7 = *(undefined4 *)(param_1 + 0x9c);
  }
  lVar4 = FUN_144e59150(uVar7);
  if ((*(byte *)(lVar4 + 0x2b) & 0x10) != 0) {
    return 2;
  }
  if ((*(byte *)(lVar4 + 0x2b) & 2) != 0) {
    return 3;
  }
  if ((*(uint *)(param_1 + 0xe8) & 0x380000) == 0x180000) {
    return 3;
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x60);
    if (lVar2 == -0x40e251beaba48a3) {
      return 3;
    }
    if (lVar2 == 0x6b13b6b43f959856) {
      return 3;
    }
  }
  if ((*(uint *)(*(longlong *)(lVar4 + 0x18) + 0x24) < 3) ||
     (lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x18) + 0x28), *(int *)(lVar4 + 0x24) == 0)) {
    pfVar6 = (float *)0x0;
  }
  else {
    pfVar6 = (float *)(*(longlong *)(lVar4 + 0x28) + 0x48);
  }
  uStack_68 = *(undefined8 *)(param_1 + 0x70);
  uStack_60 = *(undefined8 *)(param_1 + 0x78);
  FUN_144dc3790(&uStack_68,auStack_58);
  fVar8 = (float)FUN_144ea5f40(auStack_58);
  fVar10 = *pfVar6;
  fVar9 = pfVar6[1];
  cVar3 = FUN_14243cb60();
  if (cVar3 == '\0') {
code_r0x00014077d527:
    if ((bRam000000014ab75da9 & 4) == 0) goto code_r0x00014077d548;
    lVar4 = 0x1490982f0;
  }
  else {
    fVar1 = *(float *)((ulonglong)bRam00000001490982ec * 4 + 0x1490982e0);
    if ((fVar1 == 0.0) && (!NAN(fVar1))) goto code_r0x00014077d527;
    lVar4 = 0x1490982d0;
  }
  fVar1 = *(float *)(lVar4 + (ulonglong)*(byte *)(lVar4 + 0xc) * 4);
  fVar10 = fVar10 * fVar1;
  fVar9 = fVar1 * fVar9;
code_r0x00014077d548:
  uVar5 = 1;
  if ((fVar10 < fVar8) && (fVar9 <= fVar8)) {
    lVar4 = FUN_144dd30d0(*(undefined4 *)(param_1 + 0x9c));
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    if (lVar4 != 0) {
      cVar3 = FUN_140808e70(lVar4);
      if (cVar3 == '\0') {
        return 3;
      }
    }
    uVar5 = 2;
  }
  return uVar5;
}

