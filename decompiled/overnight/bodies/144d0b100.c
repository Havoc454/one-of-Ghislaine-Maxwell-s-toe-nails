/* 144d0b100 | Ghidra decompilation */

void FUN_144d0b100(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  int param_5,longlong param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  char cStack_65;
  int iStack_64;
  uint auStack_60 [2];
  undefined8 uStack_58;
  
  lVar3 = *(longlong *)(param_3 + 0x10);
  lVar12 = *(longlong *)(lVar3 + 0x28);
  lVar8 = FUN_140d04ce0(*(undefined4 *)(lVar12 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar12 + 0x98) + 0x48));
  if (lVar8 == 0) {
    lVar12 = 0;
  }
  else {
    InitObject_VTable_146730050_141b76bf0(lVar8,lVar12);
    lVar12 = lVar8;
  }
  auStack_60[0] = 0;
  uStack_58 = 0;
  FUN_140d04cd0(auStack_60,lVar12);
  FUN_145490090(param_4);
  if (9 < (auStack_60[0] & 0x1e)) {
    if ((auStack_60[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_60);
    }
  }
  auStack_60[0] = 0;
  iStack_64 = 0xffffff;
  if (param_5 == 0) {
    uVar7 = *(uint *)(lVar3 + 0x60);
    uVar11 = 0;
    uVar9 = 0xffffff;
  }
  else {
    FUN_140d3fc30(param_6,&cStack_65,auStack_60);
    if (cStack_65 != '\x01') {
      return;
    }
    iVar13 = 0xffffff;
    if (param_5 != 1) {
      FUN_140d3fc30(param_6 + 0x20,&cStack_65,&iStack_64);
      if (cStack_65 != '\x01') {
        return;
      }
      iVar13 = iStack_64;
    }
    uVar7 = *(uint *)(lVar3 + 0x60);
    uVar11 = ((int)auStack_60[0] >> 0x1f & uVar7) + auStack_60[0];
    uVar11 = ~((int)uVar11 >> 0x1f) & uVar11;
    uVar9 = (iVar13 >> 0x1f & uVar7) + iVar13;
  }
  if ((int)uVar7 < (int)uVar9) {
    uVar9 = uVar7;
  }
  if ((int)uVar11 < (int)uVar9) {
    lVar12 = (longlong)(int)uVar9 - (ulonglong)uVar11;
    lVar14 = (ulonglong)uVar11 << 5;
    do {
      lVar4 = *(longlong *)(lVar3 + 0x58);
      FUN_141848cd0(lVar8 + 0x40,&cStack_65);
      if (cStack_65 == '\x01') {
        FUN_141496eb0(lVar8 + 0x58,*(undefined8 *)(lVar8 + 0x70),*(longlong *)(lVar8 + 0x60) + 1);
        lVar5 = *(longlong *)(lVar8 + 0x58);
        lVar10 = *(longlong *)(lVar8 + 0x60) * 0x20;
        *(undefined4 *)(lVar5 + -0x20 + lVar10) = *(undefined4 *)(lVar4 + lVar14);
        *(undefined8 *)(lVar5 + -0x18 + lVar10) = *(undefined8 *)(lVar4 + 8 + lVar14);
        puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar14);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar5 + -0x10 + lVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        if (9 < (*(uint *)(lVar4 + lVar14) & 0x1e)) {
          if ((*(uint *)(lVar4 + lVar14) >> 9 & 1) == 0) {
            FUN_145490100(lVar4 + lVar14);
          }
          else {
            FUN_140d069b0(*(undefined8 *)(lVar4 + 8 + lVar14));
          }
        }
      }
      lVar14 = lVar14 + 0x20;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  return;
}

